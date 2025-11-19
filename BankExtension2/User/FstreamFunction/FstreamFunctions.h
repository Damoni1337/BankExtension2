#pragma once
#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include "../Const&Struct/Const&Structs.h"

using namespace std;

namespace Damoni1337
{
	vector<string>SplitUserString(string s1);
	stUser ConvertUserLineToData(string s1);
	string ConvertUserDataToLine(stUser User);
	void SaveUserDataToFile(stUser User);
	void SaveUserVectorToFile(vector <string> vFileContent);

	vector<string> LoadUserFileLines();
	vector<stUser> LoadUserDatafromfile();

	vector<string>UserWithOutDeleted(string& Data);
	vector<string>UserWithOutUpdated(string& Data);

}