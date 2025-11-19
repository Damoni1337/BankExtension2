#include <iostream>
#include <string>
#include "../Const&Struct/Const&Struct.h"
#include "../UserInput/UserInput.h"
#include "../ClientFunction/ClientFunction.h"
#include "../SetFunction/SetFunctions.h"
#include <iomanip>

using namespace std;

namespace Damoni1337
{
	bool CheckBalance(double Amount, stClient& C)
	{
		return Amount <= C.AccountBalance;
	}

	stClient FindClientByAccountNumber(string AccountNumber)
	{
		stClient C;
		vector<stClient> vClients = LoadDatafromfile();

		if (isFindedAccount(AccountNumber, vClients, C))
		{
			PrintClientCard(C);
		}
		else
		{
			cout << "\nClient with Account Number [" << AccountNumber << "] is not found!\n";
		}

		return C;
	}


	void Deposit()
	{

		string AccountNumber;

		stClient C;

		vector<stClient>vstClient = LoadDatafromfile();

		bool CheckAccountExist = IsAccountExist(AccountNumber, vstClient);

		do
		{
			AccountNumber = ReadAccountNumber();
			CheckAccountExist = IsAccountExist(AccountNumber, vstClient);

			if (!CheckAccountExist)
				cout << "\nClient with [" << AccountNumber << "] does not exist. Please try again.\n";

		} while (!CheckAccountExist);

		C = FindClientByAccountNumber(AccountNumber);

		char sure = 'N';

		do
		{
			double DepositAccount = ReadDepositAmount();

			cout << "\nNew Account Balance = " << C.AccountBalance + DepositAccount << endl;

			cout << "\nAre you sure you want to perform this transaction? (Y/N) : ";
			cin >> sure;

			if (toupper(sure) == 'Y')
			{
				C.AccountBalance += DepositAccount;
				UpdateInFile(C);
				return;
			}
			
		} while (toupper(sure) != 'Y' && toupper(sure) != 'N');

	}

	void Withdraw()
	{
		stClient C;
		string AccountNumber;
		vector<stClient> vstClient = LoadDatafromfile();


		bool CheckAccountExist;;

		do
		{
			AccountNumber = ReadAccountNumber();
			CheckAccountExist = IsAccountExist(AccountNumber, vstClient);

			if (!CheckAccountExist)
				cout << "\nClient with [" << AccountNumber << "] does not exist. Please try again.\n";

		} while (!CheckAccountExist);

		C = FindClientByAccountNumber(AccountNumber);

		char sure = 'N';
		double AccountWithdraw;

		do
		{
			do
			{
				AccountWithdraw = ReadWithdrawAmount();
				if (!CheckBalance(AccountWithdraw, C))
				{
					cout << "\nAmount exceeds balance. You can withdraw up to: " << C.AccountBalance << endl;
				}
			} while (!CheckBalance(AccountWithdraw, C));

			cout << "\nNew Account Balance = " << C.AccountBalance - AccountWithdraw << endl;

			cout << "\nAre you sure you want to perform this transaction? (Y/N): ";
			cin >> sure;

			if (toupper(sure) == 'Y')
			{
				C.AccountBalance -= AccountWithdraw;
				UpdateInFile(C);
				cout << "\nNew Account Balance = " << C.AccountBalance << endl;
				cout << "\nWithdraw Completed.\n";
				return;
			}

		} while (toupper(sure) != 'Y' && toupper(sure) != 'N');
	}


    double GetTotalBalance()
    {
        vector<stClient> vstClient = LoadDatafromfile();

        double total = 0;

        for (const stClient& C : vstClient)
        {
            total += C.AccountBalance;
        }

        return total;
    }

	vector<stClient>TotalBalance()
	{

		vector<stClient>vstClient = LoadDatafromfile();

		if (vstClient.empty())
			cout << "\t\tThe Client List are empty please enter a new client ! \n";
		else
		{
			cout << "\n         Balances List (" << vstClient.size() << ") Client(s).           \n";
			cout << "----------------------------------------------------------\n";
			cout << left << setw(15) << "| AccountNumber"
				<< left << setw(20) << "| Client Name"
				<< left << setw(10) << "| Balance" << endl;
			cout << "-----------------------------------------------------------\n";
			for (stClient& C : vstClient)
			{
				cout << left << "|" << setw(14) << C.AccountNumber
					<< left << "|" << setw(19) << C.Name
					<< left << "|" << setw(9) << C.AccountBalance
					<< endl;
			}
			cout << "\n\n";
			cout << "\t\t Total Balance = " << GetTotalBalance() << endl;
		}


		return vstClient;

	}


}
