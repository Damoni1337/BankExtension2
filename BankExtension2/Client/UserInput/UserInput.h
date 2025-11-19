#pragma once
#include <iostream>
#include <string>
#include "../FstreamFunction/FstreamFunction.h"

using namespace std;

namespace Damoni1337
{
	short ReadChoise(short From, short To);
	string ReadAccountNumber();
	stClient ReadUpdateInfos();

	double ReadDepositAmount();
	double ReadWithdrawAmount();
}