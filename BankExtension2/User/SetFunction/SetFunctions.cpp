#include "../SetFunction/SetFunctionss.h"
#include "../FstreamFunction/FstreamFunctions.h"
#include <iostream>
#include <limits>
#include <cctype>
#include "../UserInputs/UserInputs.h"
#include "../UserFunction/UserFunction.h"
#include "../Permission/Permission.h"


namespace Damoni1337
{
    void SetAddNewUser()
    {
        char AddingMore = 'N';

        do
        {
            vector<stUser> vUsers = LoadUserDatafromfile();

            string Username = ReadUsername();
            Username = CheckUsernameExist(vUsers, Username);
            string Password = ReadPassword();
            

            stUser User;
            User.Username = Username;
            User.Password = Password;

            User.Permission = ReadPermission(User).Permission;

            SaveUserDataToFile(User);

            cout << "\nUser added successfully.\n";

            cout << "\nDo you want to add more Users? (Y/N): ";
            cin >> AddingMore;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

        } while (toupper(AddingMore) == 'Y');
    }

    bool isAdmin(string User)
    {
        return User == "Admin";
    }

    void SetDeleteUser()
    {
        string User = ReadUsername();
        vector<string> vUsers = LoadUserFileLines();

        if (!isAdmin(User))
        {
            for (string& sUserData : vUsers)
            {
                if (sUserData.find(User) != string::npos)
                {
                    if (DeleteUserAndUpdateFile(sUserData))
                    {
                        cout << "\nUser Deleted Successfully.\n";

                    }
                    else
                    {
                        cout << "\nUser Not Deleted.\n";
                    }
                    break;
                }
            }
        }
        else
        {
            cout << "\nYou cannot Delete [" << User << "].\n";
        }
    }

    void SetUpdateUser()
    {
        string User = ReadUsername();

        vector<string> vUsers = LoadUserFileLines();

        if (!isAdmin(User))
        {
            for (string& sUserData : vUsers)
            {
                if (sUserData.find(User) != string::npos)
                {
                    if (UpdateUserAndUpdateFile(sUserData))
                    {
                        cout << "\nUser Updated Successfully.\n";
                    }
                    else
                    {
                        cout << "\nUser Not Updated.\n";
                    }
                    break;
                }
            }
        }
        else
        {
            cout << "\nYou cannot update [" << User << "].\n";
        }

    }

    void SetFindUser(string User)
    {
        User = ReadUsername();
        stUser U;
        vector<stUser> vUsers = LoadUserDatafromfile();

        if (isFindedUsername(User, vUsers, U))
        {
            PrintUserCard(U);
        }
        else
        {
            cout << "\nUser with Account Number [" << User << "] is not found!\n";
        }
    }

}
