#include <iostream>
#include <string>
#include <fstream>
#include <vector>
#include "../SetFunction/SetFunctionss.h"
#include "../FstreamFunction/FstreamFunctions.h"



namespace Damoni1337
{


	vector<string>SplitUserString(string s1)
	{
		vector<string>vString;

		string sWord = "";

		short pos = 0;

		while ((pos = s1.find(UserSeparator)) != string::npos)
		{
			sWord = s1.substr(0, pos);

			if (sWord != "")
			{
				vString.push_back(sWord);
			}

			s1.erase(0, pos + UserSeparator.length());
		}

		if (s1 != "")
		{
			vString.push_back(s1);
		}

		return vString;
	}


	stUser ConvertUserLineToData(string s1)
	{
		vector<string>vString = SplitUserString(s1);

		stUser User;

		User.Username = vString[0];
		User.Password = vString[1];
		User.Permission = stoi(vString[2]);

		return User;
	}

	string ConvertUserDataToLine(stUser User)
	{
		string s2 = "";

		s2 += User.Username + UserSeparator;
		s2 += User.Password + UserSeparator;
		s2 += to_string(User.Permission);

		return s2;
	}

	void SaveUserDataToFile(stUser User)
	{
		fstream MyFile;

		MyFile.open(UserFile, ios::app);

		if (MyFile.is_open())
		{
			string Line = "";
			Line = ConvertUserDataToLine(User);
			MyFile << Line << endl;
		}

		MyFile.close();
	}


	void SaveUserVectorToFile(vector <string> vFileContent)
	{
		fstream MyFile;

		MyFile.open(UserFile, ios::out);

		if (MyFile.is_open())
		{
			for (string Line : vFileContent)
			{
				if (Line != "")
				{
					MyFile << Line << endl;
				}
			}
			MyFile.close();
		}
	}

	vector<string> LoadUserFileLines()
	{
		vector<string> vLines;
		fstream MyFile(UserFile, ios::in);
		if (MyFile.is_open())
		{
			string Line;
			while (getline(MyFile, Line))
			{
				if (!Line.empty())
					vLines.push_back(Line);
			}
			MyFile.close();
		}
		return vLines;
	}

	vector<stUser> LoadUserDatafromfile()
	{
		vector<stUser>vUser;
		fstream MyFile;


		MyFile.open(UserFile, ios::in);
		if (MyFile.is_open())
		{
			string line = "";
			stUser User;
			while (getline(MyFile, line))
			{
				User = ConvertUserLineToData(line);
				vUser.push_back(User);
			}
			MyFile.close();
		}
		return vUser;
	}



	vector<string>UserWithOutDeleted(string& Data)
	{
		fstream MyFile;
		vector<string>vString;

		MyFile.open(UserFile, ios::in);

		if (MyFile.is_open())
		{
			string Line;

			while (getline(MyFile, Line))
			{
				if (Line != Data && Line != "")
				{
					vString.push_back(Line);
				}
			}

			MyFile.close();
		}

		return vString;
	}


	vector<string>UserWithOutUpdated(string& Data)
	{
		fstream MyFile;
		vector<string>vString;

		MyFile.open(UserFile, ios::in);

		if (MyFile.is_open())
		{
			string Line;

			while (getline(MyFile, Line))
			{
				if (Line != Data && Line != "")
				{
					vString.push_back(Line);
				}
			}

			MyFile.close();
		}

		return vString;
	}
}
