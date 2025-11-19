#pragma once
#include <iostream>
#include <vector>
#include "../Const&Struct/Const&Struct.h"

using namespace std;

namespace Damoni1337
{
	bool CheckBalance(double Amount, stClient& C);
	void Deposit();
	void Withdraw();
	double GetTotalBalance();

	stClient FindClientByAccountNumber(string AccountNumber);
	vector<stClient>TotalBalance();

}
