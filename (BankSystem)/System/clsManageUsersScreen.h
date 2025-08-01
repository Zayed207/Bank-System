#pragma once
#include<iomanip>
#include"clsScreen.h";
#include"clsInputValidate.h"
#include"clsUserListScreen.h"
#include"clsAddNewUserScreen.h"
#include"clsDeleteUserScreen.h"
#include"clsUpdateUserScreen.h"
#include"clsFindUserScreen.h"

class clsManageUsersScreen : protected clsScreen
{
    enum enManageUsersOptions{eListUsers = 1, eAddNewUser = 2,
    eDeleteUser  = 3, eUpdateUser = 4, eFindUser = 5, eMainMenue = 6};

    static short _ReadManageUsersOption()
    {
        cout << setw(37) << left << "" << "Choose what do you want to do? [1 to 6]? ";
        short Choice = clsInputValidate::ReadNumberBetween<short>(1, 6, "Enter Number between 1 to 4? ");
        return Choice;
    }

    static void _ShowListUsersScreen()
    {
        //cout << "List Usres Screen Will Be Here.";
        clsUserListScreen::ShowUsersList();
    }

    static void _ShowAddNewUsersScreen()
    {
        //cout << "Add New User Screen Will Be Here";
        clsAddNewUserScreen::ShowAddNewUserScreen();
    }

    static void _ShowDeleteUserScreen()
    {
        // cout << "Delete User Screen Will Be Here";
        clsDeleteUserScreen::ShowDeleteUserScreen();
    }

    static void _ShowUpdateUserScreen()
    {
        //cout << "Update User Screen Will Be Here";
        clsUpdateUserScreen::ShowUpdateUserScreen();
    }

    static void _ShowFindUserScreen()
    {
        //cout << "Find User Screen Will Be Here";
        clsFindUserScreen::ShowFindUserScreen();
    }

    static void _GoBackToManageUsersScreen()
    {
        cout << "\n\nPress any key to go back to Manage Users Menue...";
        system("pause>0");
        ShowManageUsersMenue();
    }

    static void _PerformManageUsersMenueOptions(enManageUsersOptions Choice)
    {
        switch (Choice)
        {
        case enManageUsersOptions::eListUsers:
        {
            system("cls");
            _ShowListUsersScreen();
            _GoBackToManageUsersScreen();
            break;
        }
        case enManageUsersOptions::eAddNewUser:
        {
            system("cls");
            _ShowAddNewUsersScreen();
            _GoBackToManageUsersScreen();
            break;
        }
        case enManageUsersOptions::eDeleteUser:
        {
            system("cls");
            _ShowDeleteUserScreen();
            _GoBackToManageUsersScreen();
            break;
        }
        case enManageUsersOptions::eUpdateUser:
        {
            system("cls");
            _ShowUpdateUserScreen();
            _GoBackToManageUsersScreen();
            break;
        }
        case enManageUsersOptions::eFindUser:
        {
            system("cls");
            _ShowFindUserScreen();
            _GoBackToManageUsersScreen();
            break;
        }
        case enManageUsersOptions::eMainMenue:
        {
           //Do Nothing here it will atuomaticly go to the main menue screen
        }
        }
    }

public:

	static void ShowManageUsersMenue()
	{

        if (!CheckAccessRights(clsUser::enPermissions::pManageUsers))
        {
            return;// this will exit the function and it will not continue
        }

        system("cls");
        _DrawScreenHeader("\tManage Users Screen");

        cout << setw(37) << left << "" << "===========================================\n";
        cout << setw(37) << left << "" << "\t\t  Manage Users Menue\n";
        cout << setw(37) << left << "" << "===========================================\n";
        cout << setw(37) << left << "" << "\t[1] List Users.\n";
        cout << setw(37) << left << "" << "\t[2] Add New Users.\n";
        cout << setw(37) << left << "" << "\t[3] Delete User.\n";
        cout << setw(37) << left << "" << "\t[4] Update User.\n";
        cout << setw(37) << left << "" << "\t[5] Find User.\n";
        cout << setw(37) << left << "" << "\t[6] Main Menue.\n";
        cout << setw(37) << left << "" << "===========================================\n";
        _PerformManageUsersMenueOptions((enManageUsersOptions)_ReadManageUsersOption());
	}
};

