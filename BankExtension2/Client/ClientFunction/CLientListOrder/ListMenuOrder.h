#pragma once
#include <iostream>
#include "../../ShowOnScreen/Screen.h"
#include "../../SetFunction/SetFunctions.h"
#include "../../Const&Struct/Enums/Enums.h"
#include "../ClientFunction.h"
#include "../ClientMenu/Menu.h"
#include "../../../User/Permission/Permission.h"

using namespace std;

namespace Damoni1337
{
	void Login();
	void TransactionMenuProgram();
	void ManageUserProgram();
	void ShowAccesDeniedMessage();


	enMainMenuOption ListMenuOrder(enMainMenuOption MainMenu, string &AccountNumber,short UserPermision)
	{
		switch (MainMenu)
		{
		case enMainMenuOption::ShowClientList:
			if (UserPermision == ALL_PERMISSION || UserPermision & SHOW_CLIENT_LIST)
			{
				system("cls");
				GetClientList();
				GetBackToMainMenu();
			}
			else
			{
				ShowAccesDeniedMessage();
			}	
			break;
		case enMainMenuOption::AddNewClient:
			if (UserPermision == ALL_PERMISSION || UserPermision & ADD_NEW_CLIENT)
			{
				system("cls");
				AddNewClientScreen();
				SetAddNewClient();
				GetBackToMainMenu();
			}
			else
			{
			    ShowAccesDeniedMessage();
			}
			break;
		case enMainMenuOption::DeleteClient:
			if (UserPermision == ALL_PERMISSION || UserPermision & DELETE_CLIENT)
			{
				system("cls");
				DeleteClientScreen();
				SetDeleteClient();
				GetBackToMainMenu();
			}
			else
			{
				ShowAccesDeniedMessage();
			}
			break;
		case enMainMenuOption::UpdateClient:
			if (UserPermision == ALL_PERMISSION || UserPermision & UPDATE_CLIENT)
			{
				system("cls");
				UpdateClientInfoScreen();
				SetUpdateClient();
				GetBackToMainMenu();
			}
			else
			{
				ShowAccesDeniedMessage();
			}
			break;
		case enMainMenuOption::FindClient:
			if (UserPermision == ALL_PERMISSION || UserPermision & FIND_CLIENT)
			{
				system("cls");
				FindClientScreen();
				SetFindClient(AccountNumber);
				GetBackToMainMenu();
			}
			else
			{
				ShowAccesDeniedMessage();
			}
			break;
		case enMainMenuOption::Transaction:
			if (UserPermision == ALL_PERMISSION || UserPermision & TRANSACTION)
				TransactionMenuProgram();
			else
				ShowAccesDeniedMessage();
			break;

		case enMainMenuOption::ManageUser:
			if (UserPermision == ALL_PERMISSION || UserPermision & MANAGE_USER)
				ManageUserProgram();
			else
				ShowAccesDeniedMessage();
			break;
		case enMainMenuOption::Logout:
			system("cls");
			Login();
			break;
		}
		
		

		return MainMenu;
	}
}