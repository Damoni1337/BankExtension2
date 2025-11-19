#pragma once
#include <string>

using namespace std;

namespace Damoni1337
{
    bool isAdmin(string User);

    void SetAddNewUser();
    void SetDeleteUser();
    void SetUpdateUser();
    void SetFindUser(string Username);
}
