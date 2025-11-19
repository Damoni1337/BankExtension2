#pragma once
#include <iostream>
#include "../Const&Struct/Const&Structs.h"
#include "../FstreamFunction/FstreamFunctions.h"


using namespace std;

namespace Damoni1337
{
	bool CheckLoginValidity(vector<stUser>vstUser, stUser& User, string Username, string Password);
}