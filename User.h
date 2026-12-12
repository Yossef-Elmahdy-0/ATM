#pragma once
#include<string>
#include<cmath>
#include<algorithm>
#include <limits>
#include<vector>
#include <iomanip>
#include <iostream>
#include<fstream>
#include"Person.h"
using namespace std;
class User : public Person
{
private:
	string User_Name;
	string Password;
	string Permission;
	inline static vector<User> Vs;
public:
	User(string firstname, string lastname, string email, string phone , string username , string password , string permis) : Person (firstname , lastname , email , phone)
	{
		 User_Name = username;
		 Password = password;
		 Permission = permis;
	}
	User(string username) : Person("", "", "", "")
	{
		User_Name = username;
		Password = "";
		Permission = "";
	}
    static bool IsEmpty()
	{
		return Vs.size() == 0;
	}
	// User Name //
	void Set_UserName(string s)
	{
		User_Name = s;
	}
	string Get_UserName()
	{
		return User_Name;
	}

	//  Password  //
	void Set_Password(string s)
	{
		Password = s;
	}
	string Get_Password()
	{
		return Password;
	}

	//  Permission //
	void Set_Permission(string s)
	{
		Permission = s;
	}
	string Get_Permission()
	{
		return Permission;
	}

	static User *Find(string s)
	{
		for (auto& it : Vs)
		{
			if (it.Get_UserName() == s)
			{
				return &it;
			}
		}
		return nullptr;
	}
	static User* Find(string s,string pass)
	{
		for (auto& it : Vs)
		{
			if (it.Get_UserName() == s && it.Get_Password() == pass)
			{
				return &it;
			}
		}
		return nullptr;
	}
	static bool IsExist(string s)
	{
		return Find(s) != nullptr;
	}
	static void PrintUser(User& C)
	{
		const int User_w = 12;
		const int NAME = 20;
		const int PHONE = 15;
		const int EMAIL = 30;
		const int Permission_w = 15;

		cout << "| " << left << setw(User_w) << C.Get_UserName()
			<< " | " << setw(NAME) << (C.Get_First_Name() + " " + C.Get_Last_Name())
			<< " | " << setw(PHONE) << C.Get_Phone()
			<< " | " << setw(EMAIL) << C.Get_Email()
			<< " | " << setw(Permission_w) << C.Get_Permission()
			<< " |" << endl;
	}
	static void ShowUsersList()
	{ 
		const int user_w = 12;
		const int NAME = 20;
		const int PHONE = 15;
		const int EMAIL = 30;
		const int Permission_w = 15;

		string line = "+--------------+----------------------+"
			"-----------------+--------------------------------+"
			"------------------+";
		string Text = "Users Number(" + to_string(Vs.size()) + ") Users";
		cout << endl << setw((120 + Text.length()) / 2) << right << Text << endl << endl;
		cout << line << endl;

		cout << "| " << left << setw(user_w) << "User Name"
			<< " | " << setw(NAME) << "Full Name"
			<< " | " << setw(PHONE) << "Phone"
			<< " | " << setw(EMAIL) << "Email"
			<< " | " << setw(Permission_w) << "Permission"
			<< " |" << endl;
		cout << line << endl;
		if (Vs.empty())
		{
			cout << "\t\t\t\t\t No Users Available\n";
		}
		else
		{ 
			for (auto& it : Vs)
			{
				PrintUser(it);
			}

		}
		cout << line << endl;
	}
	static void AddUser()
	{
		cout << "\t\t\t---------------------------------------------------------------------" << endl;
		string Text = "Add New User Screen";
		cout << endl << setw((120 + Text.length()) / 2) << right << Text << endl << endl;
		cout << "\t\t\t---------------------------------------------------------------------" << endl;
		cout << endl;
		string user_Name;
		cout << "Please Enter Your User Name : " << endl;
		cin >> user_Name;
		while (User::IsExist(user_Name))
		{
			cout << "Account User Name Already used,Use another one :" << endl;
			cin >> user_Name;
		}
		User U1(user_Name);
		string s;
		cout << "Enter First Name           : ";
		getline(cin >> ws, s);
		U1.Set_First_Name(s);
		cout << endl;
		cout << "Enter Last Name            : ";
		getline(cin >> ws, s);
		U1.Set_Last_Name(s);
		cout << endl;
		cout << "Enter Email                : ";
		getline(cin >> ws, s);
		U1.Set_Email(s);
		cout << endl;
		cout << "Enter Phone Number         : ";
		getline(cin >> ws, s); 
		U1.Set_Phone(s);
		cout << endl;
		cout << "Enter Password             : ";
		getline(cin >> ws, s);
		U1.Set_Password(s);
		cout << endl;
		cout << "Enter Permission           : ";
		getline(cin >> ws, s);
		U1.Set_Permission(s);
		cout << endl;
		cout << endl;
		string Text2 = "User Added Successfully";
		cout << endl << setw((120 + Text2.length()) / 2) << right << Text2 << endl << endl;
		cout << endl;
		Vs.push_back(U1);
	}
	static void Add_Object(User& C1)
	{
		Vs.push_back(C1);
	}
	static void Delet_User()
	{
		cout << "\t\t\t---------------------------------------------------------------------" << endl;
		string Text = "Delet User Screen";
		cout << endl << setw((120 + Text.length()) / 2) << right << Text << endl << endl;
		cout << "\t\t\t---------------------------------------------------------------------" << endl;
		cout << endl;

		string user;
		cout << "Enter The User Name For The User You Want To Delet :";
		cin >> user;
		while (!IsExist(user))
		{
			cout << "No User Name : " + user << " Try Another One :";
			cin >> user;
		}
		User* U1 = User::Find(user);
		cout << endl;
		cout << endl;
		PrintUser(*U1);
		cout << endl;
		cout << endl;
		int op;
		do
		{
			cout << "Are You Sure You Want To Delete This User?" << endl;;
			cout << "Press (1) Yes, (2) No: ";
			cin >> op;

		} while (op != 1 && op != 2);
		if (op == 1) {
			auto It = find_if(Vs.begin(), Vs.end(),
				[&user]( User& U)
				{
					return U.Get_UserName() == user;
				});



			if (It != Vs.end())
			{
				Vs.erase(It);
				cout << "User Deleted Successfully!\n";
			}

		}

		else if (op == 2) {
			return;
		}

	}
	static void Update_User()
	{
		cout << "\t\t\t---------------------------------------------------------------------" << endl;
		string Text = "  Update User Screen ";
		cout << endl << setw((120 + Text.length()) / 2) << right << Text << endl << endl;
		cout << "\t\t\t---------------------------------------------------------------------" << endl;
		cout << endl;
		cout << "Enter The User Name For User : ";
		cout << endl;
		string t;
		cin >> t;
		while (!User::IsExist(t))
		{
			cout << endl << "No User With This User Name , Try Another One : ";
			cin >> t;
		}
		string s;
		User* U1 = User::Find(t);
		cout << "Enter First Name           : ";
		getline(cin >> ws, s);
		U1->Set_First_Name(s);
		cout << endl;
		cout << "Enter Last Name            : ";
		getline(cin >> ws, s);
		U1->Set_Last_Name(s);
		cout << endl;
		cout << "Enter Email                : ";
		getline(cin >> ws, s);
		U1->Set_Email(s);
		cout << endl;
		cout << "Enter Phone Number         : ";
		getline(cin >> ws, s);
		U1->Set_Phone(s);
		cout << endl;
		cout << "Enter Password             : ";
		getline(cin >> ws, s);
		U1->Set_Password(s);
		cout << endl;
		cout << "Enter Permission           : ";
		getline(cin >> ws, s);
		U1->Set_Permission(s);
		cout << endl;
		cout << endl;
		string Text2 = "User Updated Successfully";
		cout << endl << setw((120 + Text2.length()) / 2) << right << Text2 << endl << endl;
	}
	static void Find_User()
	{ 
		cout << "\t\t\t---------------------------------------------------------------------" << endl;
		string Text = "  Find User Screen ";
		cout << endl << setw((120 + Text.length()) / 2) << right << Text << endl << endl;
		cout << "\t\t\t---------------------------------------------------------------------" << endl;
		cout << endl;
		cout << "Enter The User Name : ";
		string s;
		cin >> s;
		while (!User::IsExist(s))
		{
			cout << endl << "No User With This User Name , Try Anothe One : ";
			cin >> s;
		}
		User* U1 = User::Find(s);
		cout << endl;
		string Text2 = "User Founded Successfully";
		cout << endl << setw((120 + Text2.length()) / 2) << right << Text2 << endl << endl;
		PrintUser(*U1);

	}

};

