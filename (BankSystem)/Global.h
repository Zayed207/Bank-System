#pragma once
#include "clsUser.h"
#include <iostream>
#include <cstdlib> 

static clsUser CurrentUser = clsUser::Find("", "");

static short ClientsKey = 15;
static short UsersKey = 74;