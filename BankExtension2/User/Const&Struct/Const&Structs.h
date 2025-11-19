#pragma once
#include <iostream>
#include <string>

using namespace std;

namespace Damoni1337
{
	struct stUser
	{
		string Username = "";
		string Password = "";
		short Permission = 0;
	};

	extern const string UserSeparator;
	extern const string UserFile;
}
