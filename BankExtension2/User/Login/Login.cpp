#include <iostream>
#include "Login.h"
#include "../UserInputs/UserInputs.h"
#include "../Permission/Permission.h"


namespace Damoni1337
{

	bool CheckLoginValidity(vector<stUser>vstUser,stUser &User,string Username,string Password)
	{

		for (stUser U : vstUser)
		{
			if ((U.Username == Username) && (U.Password == Password))
			{
				User = U;
				return true;
			}
		}

		return false;
	}

}

