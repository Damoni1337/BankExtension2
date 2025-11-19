#include <iostream>
#include <string>
#include <vector>
#include "../../User/UserFunction/UserFunction.h"
#include "../../User/FstreamFunction/FstreamFunctions.h"
#include <iomanip>
#include "../UserInputs/UserInputs.h"
#include "../Permission/Permission.h"

using namespace std;


namespace Damoni1337
{

	void PrintUserCard(stUser User)
	{
		cout << "\n\nThe following are the User details :\n\n";

		cout << "Username\t: " << User.Username << endl;
		cout << "Password\t: " << User.Password << endl;
		cout << "Permission\t: " << User.Permission << endl;

	}

	bool isUsernameTrue(stUser& U, string Username)
	{
		return (Username == U.Username) == true;
	}

	bool IsUserExist(const string& Username, const vector<stUser>& vUsers)
	{
		for (const stUser& U : vUsers)
		{
			if (U.Username == Username)
				return true;
		}
		return false;
	}



	bool DeleteUserAndUpdateFile(string& Data)
	{
		stUser User;
		User = ConvertUserLineToData(Data);
		PrintUserCard(User);

		char sure;
		cout << "\nAre you sure you want to Delete this User ? (Y/N) : ";
		cin >> sure;

		if (toupper(sure) == 'Y')
		{
			vector<string>vString = UserWithOutDeleted(Data);
			SaveUserVectorToFile(vString);
			return true;
		}

		return false;
	}

	bool UpdateUserAndUpdateFile(string& Data)
	{
		stUser OriginalUser = ConvertUserLineToData(Data);
		PrintUserCard(OriginalUser);

		char sure;
		cout << "\nAre you sure you want to Update this User ? (Y/N) : ";
		cin >> sure;
		cin.ignore(numeric_limits<streamsize>::max(), '\n');

		if (toupper(sure) == 'Y')
		{
			stUser UpdatedUser = ReadUserUpdateInfos();
			UpdatedUser.Username = OriginalUser.Username;
			UpdatedUser.Permission = ReadPermission(UpdatedUser).Permission;


			vector<string> vLines = LoadUserFileLines();

			for (string& line : vLines)
			{
				stUser Temp = ConvertUserLineToData(line);
				if (Temp.Username == OriginalUser.Username)
				{
					line = ConvertUserDataToLine(UpdatedUser);
					break;
				}
			}


			SaveUserVectorToFile(vLines);

			return true;
		}

		return false;
	}



	bool isFindedUsername(string Acc, vector<stUser>vUser, stUser& Results)
	{
		for (stUser& U : vUser)
		{
			if (U.Username == Acc)
			{
				Results = U;
				return true;
			}
		}

		return false;
	}

	vector<stUser>GetUserList()
	{

		vector<stUser>vstUser = LoadUserDatafromfile();

		if (vstUser.empty())
			cout << "\t\tThe User List are empty please enter a new User ! \n";
		else
		{
			cout << "\n         User List (" << vstUser.size() << ") User(s).           \n";
			cout << "-------------------------------------------------------------------------------------------------------------\n";
			cout << left << setw(15) << "| Username"
				<< left << setw(10) << "| Password"
				<< left << setw(20) << "| Permission" << endl;
			cout << "-------------------------------------------------------------------------------------------------------------\n";
			for (stUser& U : vstUser)
			{
				cout << left << "|" << setw(14) << U.Username
					<< left << "|" << setw(9) << U.Password
					<< left << "|" << setw(19) << U.Permission
					<< endl;
			}
		}


		return vstUser;

	}

	string CheckUsernameExist(const vector<stUser>& vUsers, string Username)
	{
		while (IsUserExist(Username, vUsers))
		{
			cout << "User with [" << Username << "] already exists, Enter another User: ";
			getline(cin, Username);
		}

		return Username;
	}
}