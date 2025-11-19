#pragma once
#include <iostream>
#include "../../Const&Struct/Enums/Enums.h"
#include "../../ShowOnScreen/Screen.h"
#include "../../TransactionFuntion/Transaction.h"
#include "../ClientMenu/Menu.h"

using namespace std;


namespace Damoni1337
{
	enTransactionMenuOption TransactionListOrder(enTransactionMenuOption TransactionMenu)
	{
		switch (TransactionMenu)
		{
		case enTransactionMenuOption::eDeposit:
			system("cls");
			DepositScreen();
			Deposit();
			ShowTransactionMenuOption();
			break;
		case enTransactionMenuOption::eWithdraw:
			system("cls");
			WithdrawScreen();
			Withdraw();
			ShowTransactionMenuOption();
			break;
		case enTransactionMenuOption::eTotalBalance:
			system("cls");
			TotalBalance();
			GetBackToTransactionMenu();
			break;
		case enTransactionMenuOption::eMainMenu:
			system("cls");
			ShowTransactionMenuOption();
			break;
		}

		return TransactionMenu;
	}
}