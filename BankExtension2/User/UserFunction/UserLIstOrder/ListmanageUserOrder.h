#pragma once
#include "../../Const&Struct/Enums/Enumss.h"
#include "../../UserFunction/UserFunction.h"
#include "../../SetFunction/SetFunctionss.h"
#include "../../../Client/ClientFunction/ClientMenu/Menu.h"
#include "../UserMenu/MenuUser.h"
#include "../../ShowOnScreen/Screen1.h"


namespace Damoni1337
{
	enManageUser ManageUserListOrder(enManageUser Users,string Username)
	{
		switch (Users)
		{
		case enManageUser::eListUser:
			system("cls");
			GetUserList();
			GetBackToManageMenuMenu();
			break;
		case enManageUser::eAddNewUser:
			system("cls");
			SetAddUserOnScreen();
			SetAddNewUser();
			GetBackToManageMenuMenu();
			break;
		case enManageUser::eDeleteUser:
			system("cls");
			SetDeletUserOnScreen();
			SetDeleteUser();
			GetBackToManageMenuMenu();
			break;
		case enManageUser::eUpdateUser:
			system("cls");
			SetUpdateUserOnScreen();
			SetUpdateUser();
			GetBackToManageMenuMenu();
			break;
		case enManageUser::eFindUser:
			system("cls");
			SetFindUserOnScreen();
			SetFindUser(Username);
			GetBackToManageMenuMenu();
			break;
		case enManageUser::eeMainMenu:
			system("cls");
			ShowMainMenuOption();
			break;

		}

		return Users;
	}
}

