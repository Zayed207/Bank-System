#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsPerson.h"
#include "clsUser.h"
#include "clsInputValidate.h"

class clsUpdateUserScreen : protected clsScreen
{
    static void _PrintUser(clsUser User)
    {
        cout << "\nUser Card:";
        cout << "\n___________________";
        cout << "\nFirstName   : " << User.FirstName;
        cout << "\nLastName    : " << User.LastName;
        cout << "\nFull Name   : " << User.FullName();
        cout << "\nEmail       : " << User.Email;
        cout << "\nPhone       : " << User.Phone;
        cout << "\nUser Name   : " << User.UserName;
        cout << "\nPassword    : " << User.Password;
        cout << "\nPermissions : " << User.Permissions;
        cout << "\n___________________\n";

    }

    static void _UpdateUserInfo(clsUser& User)
    {
        cout << "\nEnter FirstName: ";
        User.FirstName = clsInputValidate::ReadString();

        cout << "\nEnter LastName: ";
        User.LastName = clsInputValidate::ReadString();

        cout << "\nEnter Email: ";
        User.Email = clsInputValidate::ReadString();

        cout << "\nEnter Phone: ";
        User.Phone = clsInputValidate::ReadString();

        cout << "\nEnter Password: ";
        User.Password = clsInputValidate::ReadString();

        cout << "\nEnter Permission: ";
        User.Permissions = clsUser::ReadPermissionsToSet();
    }

public:
	static void ShowUpdateUserScreen()
	{
		_DrawScreenHeader("\tUpdate User Screen");

		cout << "Please Enter UserName: ";
		string UserName = clsInputValidate::ReadString();

		clsUser User = clsUser::Find(UserName);

        _PrintUser(User);

        char Sure = 'n';
        cout << "Are you sure you want to update this user? Y/N?";
        cin >> Sure;
        if (Sure == 'Y' || Sure == 'y')
        {
            _UpdateUserInfo(User);

            clsUser::enSaveResults SaveResults = User.Save();

            if(SaveResults == clsUser::enSaveResults::svSucceeded)
            {
                cout << "User Updated Successfully :-)";
                _PrintUser(User);
            }
            else
            {
                cout << "Error User was not updated User is Empty!";
            }
            
        }

	}
};

