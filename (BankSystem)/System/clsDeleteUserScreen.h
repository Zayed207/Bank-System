#pragma once
#include<iostream>
#include"clsScreen.h"
#include"clsInputValidate.h"
#include"clsUser.h"
using namespace std;

class clsDeleteUserScreen : public clsScreen
{
    static void _DeleteUser()
    {
        cout << "Enter User To Delete: ";
        string UserName = clsInputValidate::ReadString();

        while (!clsUser::IsUserExist(UserName))
        {
            cout << "This User Doesn't Exist! Try Again: ";
            UserName = clsInputValidate::ReadString();
        }

        clsUser User = clsUser::Find(UserName);
        char Sure = 'N';
        cout << "Are you sure you want to delete this user? Y/N? ";
        cin >> Sure;
        if (Sure == 'Y' || Sure == 'y')
        {
            if (User.Delete())
            {
                cout << "User Deleted Successfully";
            }
            else
            {
                cout << "Error User was not deleted!";
            }
        }
        else
        {
            cout << "Deleting this User Canceled Successfully";
        }
        
    }

public:
    static void ShowDeleteUserScreen()
    {
        _DrawScreenHeader("\t   Delete User Screen");
        _DeleteUser();
    }
};