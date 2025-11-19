#include "Menu.h"

namespace Damoni1337
{

	void GetBackToMainMenu()
	{
		cout << "\nPress Enter to go back to the Main menu...\n";
		system("pause>0");
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		cin.get();
		ShowMainMenuOption();
	}

	void GetBackToTransactionMenu()
	{
		cout << "\nPress Enter to go back to the Transaction menu...\n";
		system("pause>0");
		ShowTransactionMenuOption();
	}

	void ShowMainMenuOption()
	{
		system("cls");
		cout << "\n=============================================\n";
		cout << "               Main Menu Screen                  ";
		cout << "\n==============================================\n";
		cout << "\t[1] Show Client List." << endl;
		cout << "\t[2] Add New Client." << endl;
		cout << "\t[3] Delete Client." << endl;
		cout << "\t[4] Update Client Info." << endl;
		cout << "\t[5] Find Client." << endl;
		cout << "\t[6] Transaction." << endl;
		cout << "\t[7] Manage Users." << endl;
		cout << "\t[8] Logout." << endl;
		cout << "\n==============================================\n";
	}

	void ShowTransactionMenuOption()
	{
		system("cls");
		cout << "\n-------------------------------------\n";
		cout << "         Transaction Menu Screen         ";
		cout << "\n-------------------------------------\n";
		cout << "\t[1] Deposit." << endl;
		cout << "\t[2] Withdraw." << endl;
		cout << "\t[3] Total Balance." << endl;
		cout << "\t[4] Main Menu." << endl;
		cout << "\n-------------------------------------\n";
	}
}