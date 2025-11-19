#include <iostream>
#include "UserInputs.h"
#include "../Login/Login.h"
#include "../Permission/Permission.h"

namespace Damoni1337
{
	string ReadUsername()
	{
		string User;
		cout << "Enter Username : ";
		getline(cin >> ws, User);
		return User;
	}

	string ReadPassword()
	{
		string Password;
		cout << "Enter Password : ";
		getline(cin >> ws, Password);
		return Password;
	}

	stUser ReadUserUpdateInfos()
	{
		stUser User;
		cout << "Password : ";
		cin >> User.Password;

		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');

		return User;
	}
}