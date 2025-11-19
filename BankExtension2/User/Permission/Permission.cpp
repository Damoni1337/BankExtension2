#include <iostream>
#include "Permission.h"

namespace Damoni1337
{
	stUser ReadPermission(stUser User)
	{
		char GivenAcces = 'n';

		cout << "\nDo you want to give full access (Y/N) : ";
		cin >> GivenAcces;

		GivenAcces = toupper(GivenAcces);
		
		if (GivenAcces == 'Y')
		{
			User.Permission = ALL_PERMISSION;
			cout << "Full access granted to this user.";
			return User;
		}

		cout << "\nDo you want to give acces to : .\n";

		if (User.Permission != ALL_PERMISSION)
		{

			cout << "Show Client List (Y/N) : ";
			cin >> GivenAcces;
			GivenAcces = toupper(GivenAcces);
			if (GivenAcces == 'Y')
				User.Permission |= SHOW_CLIENT_LIST;

			cout << "\nAdd New Client (Y/N) : ";
			cin >> GivenAcces;
			GivenAcces = toupper(GivenAcces);
			if (GivenAcces == 'Y')
				User.Permission |= ADD_NEW_CLIENT;


			cout << "\nDelete Client (Y/N) : ";
			cin >> GivenAcces;
			GivenAcces = toupper(GivenAcces);
			if (GivenAcces == 'Y')
				User.Permission |= DELETE_CLIENT;


			cout << "\nUpdate Client (Y/N) : ";
			cin >> GivenAcces;
			GivenAcces = toupper(GivenAcces);
			if (GivenAcces == 'Y')
				User.Permission |= UPDATE_CLIENT;


			cout << "\nFind Client (Y/N) : ";
			cin >> GivenAcces;
			GivenAcces = toupper(GivenAcces);
			if (GivenAcces == 'Y')
				User.Permission |= FIND_CLIENT;


			cout << "\nTransaction (Y/N) : ";
			cin >> GivenAcces;
			GivenAcces = toupper(GivenAcces);
			if (GivenAcces == 'Y')
				User.Permission |= TRANSACTION;


			cout << "\nManage Users (Y/N) : ";
			cin >> GivenAcces;
			GivenAcces = toupper(GivenAcces);
			if (GivenAcces == 'Y')
				User.Permission |= MANAGE_USER;

			cout << "\nPermission have been set for [" << User.Username << "].";

			return User;
		}
		
	}

	void ShowAccesDeniedMessage()
	{
		system("cls");
		cout << "\n-----------------------------------------------\n";
		cout << "Acces Denied,\n";
		cout << "You don't have Permission to acces to this Function,\n";
		cout << "Contact Your Admin for more info.\n";
		cout << "-----------------------------------------------\n\n";
		system("Pause");
	}
}

