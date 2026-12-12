#pragma once
#include<string>
#include<algorithm>
#include<queue>
#include <limits>
#include<vector>
#include <iomanip>
#include <iostream>
#include "User.h"

using namespace std;
class Login
{
public:
	inline static User* CurrentUser = nullptr;

private :	
	static void _Login()
	{ 
		bool Log = true;
		string user_name;
		string Password;
		do
		{
			if (!Log)
			{
				cout << endl;
				cout << "\t Invalid User Name And Password" << endl;
				cout << endl;

			}
			cout << "Enter User Name : ";
			cin >> user_name;
			cout << endl;
			cout << "Enter Password  : ";
			cin >> Password;
			cout << endl;
			CurrentUser = User::Find(user_name, Password);
			Log = (CurrentUser !=nullptr);

		} while (!Log);
		
	}
public:
	
	static void ShowLoginScreen()
	{ 
		string s = "";
		if (CurrentUser != nullptr)
		{
			s = CurrentUser->Get_First_Name() +  " " + CurrentUser->Get_Last_Name();
		}

		system("cls");
		cout << "\t\t\t---------------------------------------------------------------------" << endl;
		string Text = "Login Screen ";
		cout << endl << setw((120 + Text.length()) / 2) << right << Text << endl << endl;
		cout << endl << "\t\t Account Name : " + s << endl << endl;
		cout << "\t\t\t---------------------------------------------------------------------" << endl << endl;
		cout << endl;
		_Login();
	}

};

