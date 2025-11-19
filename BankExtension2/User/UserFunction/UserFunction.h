#pragma once
#include <iostream>
#include <vector>
#include <string>
#include "../Const&Struct/Const&Structs.h"

using namespace std;

namespace Damoni1337
{
	void PrintUserCard(stUser User);
	bool isUsernameTrue(stUser& U, string Username);
	bool IsUserExist(const string& AccountNumber, const vector<stUser>& vClients);
	bool DeleteUserAndUpdateFile(string& Data);
	bool UpdateUserAndUpdateFile(string& Data);
	bool isFindedUsername(string Acc, vector<stUser>vClient, stUser& Results);
	vector<stUser>GetUserList();
	string CheckUsernameExist(const vector<stUser>& vClients, string AccountNumber);
}
