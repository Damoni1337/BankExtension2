#include "MenuUser.h"

namespace Damoni1337
{

	void GetBackToManageMenuMenu()
	{
		cout << "\nPress Enter to go back to the manage user menu...\n";
		system("pause>0");
		ShowManageMenuOption();
	}

	void ShowManageMenuOption()
	{
		system("cls");
		cout << "\n=============================================\n";
		cout << "        Manage Users Menu Screen                  ";
		cout << "\n==============================================\n";
		cout << "\t[1] List User." << endl;
		cout << "\t[2] Add New User." << endl;
		cout << "\t[3] Delete User." << endl;
		cout << "\t[4] Update User." << endl;
		cout << "\t[5] Find User." << endl;
		cout << "\t[6] Main Menu." << endl;
		cout << "\n==============================================\n";
	}


}