#include <iostream>
#include <string>
#include <fstream>
#include <iomanip>
#include <vector>
#include "../BankExtension2/Client/FstreamFunction/FstreamFunction.h"
#include "../BankExtension2/Client/UserInput/UserInput.h"
#include "../BankExtension2/Client/ClientFunction/ClientFunction.h"
#include "../BankExtension2/Client/ShowOnScreen/Screen.h"
#include "../BankExtension2/Client/SetFunction/SetFunctions.h"
#include "../BankExtension2/Client/TransactionFuntion/Transaction.h"
#include "../BankExtension2/Client/Const&Struct/Enums/Enums.h"
#include "../BankExtension2/User/Const&Struct/Enums/Enumss.h"
#include "../BankExtension2/Client/ClientFunction/ClientMenu/Menu.h"
#include "../BankExtension2/Client/ClientFunction/CLientListOrder/ListTransactionMenuOrder.h"
#include "../BankExtension2/Client/ClientFunction/CLientListOrder/ListMenuOrder.h"
#include "../BankExtension2/User/UserFunction/UserMenu/MenuUser.h"
#include "../BankExtension2/User/UserFunction/UserLIstOrder/ListmanageUserOrder.h"
#include "../BankExtension2/User/UserInputs/UserInputs.h"
#include "../BankExtension2/User/Permission/Permission.h"
#include "../BankExtension2/User/FstreamFunction/FstreamFunctions.h"
#include "../BankExtension2/User/Login/Login.h"

using namespace Damoni1337;

using namespace std;



namespace Damoni1337
{

	void TransactionMenuProgram()
	{
		enTransactionMenuOption TransactionMenuChoice;

		do
		{
			ShowTransactionMenuOption();

			short TransactionChoice = ReadChoise(1, 4);

			TransactionMenuChoice = (enTransactionMenuOption)TransactionChoice;

			TransactionListOrder(TransactionMenuChoice);


		} while (TransactionMenuChoice != enTransactionMenuOption::eMainMenu);
	}

	void ManageUserProgram()
	{
		string Username;
		enManageUser ManageUserChoice1;

		do
		{
			ShowManageMenuOption();

			short ManageUserChoice = ReadChoise(1, 6);

			ManageUserChoice1 = (enManageUser)ManageUserChoice;

			ManageUserListOrder(ManageUserChoice1,Username);


		} while (ManageUserChoice1 != enManageUser::eeMainMenu);
	}

	void StartMainMenuProgram(short UserPermission)
	{
		string AccountNumber;
		enMainMenuOption MenuChoice;

		do
		{
			ShowMainMenuOption();

			short choise = ReadChoise(1, 8);
			MenuChoice = (enMainMenuOption)choise;

			ListMenuOrder(MenuChoice, AccountNumber, UserPermission);
			

		} while (MenuChoice != enMainMenuOption::Logout);

		return;
	}

	void Login()
	{
		LoginOnScreen();

		stUser user;

		vector<stUser> vstUser = LoadUserDatafromfile();

		string Username = ReadUsername();
		string Password = ReadPassword();

		while (!CheckLoginValidity(vstUser,user,Username,Password))
		{
			system("cls");
			LoginOnScreen();
			cout << "Invalid Username/Password\n";
			Username = ReadUsername();
			Password = ReadPassword();
		}

		StartMainMenuProgram(user.Permission);
	}


}

int main()
{

	Login();

	return 0;
}