#pragma once
#include "../Const&Struct/Const&Structs.h"
#include <iostream>


using namespace std;

const short SHOW_CLIENT_LIST = 1; // 00000001
const short ADD_NEW_CLIENT = 2;   // 00000010
const short DELETE_CLIENT = 4;    // 00000100
const short UPDATE_CLIENT = 8;    // 00001000
const short FIND_CLIENT = 16;     // 00010000
const short TRANSACTION = 32;     // 00100000
const short MANAGE_USER = 64;     // 01000000
const short ALL_PERMISSION = -1;  // 11111111


namespace Damoni1337
{
	stUser ReadPermission(stUser User);

	void ShowAccesDeniedMessage();
}