#pragma once
#include<string>
#include<cmath>
#include<algorithm>
#include<queue>
#include <limits>
#include<vector>
#include <iomanip>
#include <iostream>
#include "Bank_Client.h"
#include "Mange_User.h"
#include "Transaction.h"
#include "Login.h"
class Main_Menu
{ 
private:
	static void Pause()
	{
		cout << setw(37) << left << "" << "\n\tPress any key to return...\n";
		system("pause>0");
	}
	static int ReadOption()
	{
		cout << setw(37) << left << "" << "\tChosse What Do you Want to Do From 1 To 8 : \t";
		int option;
		cin >> option;
		if (option >= 1 && option <= 8)
		{
			return option;
		}
		else {
			cout << endl;
			cout << setw(37) << left << "" << "\t\t\tInvalid Number ! \t" << endl << endl;
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			return ReadOption();
		}
	}

	static void PrintMainMenu()
	{
		system("cls");
		cout << setw(37) << left << "" << "---------------------------------------" << endl;
		cout << setw(37) << left << "" << "\t\tBank System Management\t" << endl;
		cout << setw(37) << left << "" << "---------------------------------------" << endl;
		cout << setw(37) << left << "" << "\t[1] Show Clients List\t" << endl;
		cout << setw(37) << left << "" << "\t[2] Add New Clients \t" << endl;
		cout << setw(37) << left << "" << "\t[3] Delet Client \t" << endl;
		cout << setw(37) << left << "" << "\t[4] Update Client Information \t" << endl;
		cout << setw(37) << left << "" << "\t[5] Find Client.\n";
		cout << setw(37) << left << "" << "\t[6] Transactions.\n";
		cout << setw(37) << left << "" << "\t[7] Manage Users.\n";
		cout << setw(37) << left << "" << "\t[8] Logout.\n";
		cout << setw(37) << left << "" << "===========================================\n";
	}
	static void FindClientScreen()
	{
		cout << "\t\t\t---------------------------------------------------------------------" << endl;
		string Text = "Find Client Screen";
		cout << endl << setw((120 + Text.length()) / 2) << right << Text << endl << endl;
		cout << "\t\t\t---------------------------------------------------------------------" << endl;
		cout << endl;
		string s;
		cout << "Enter The ID For The Client You Want To Find : ";
		cin >> s;
		while (!Bank_Client::IsExist(s))
		{
			cout << endl;
			cout << "No Client With This ID , Try Another One : ";
			cin >> s;
		}
		Bank_Client* C = Bank_Client::Find(s);
		cout << endl;
		cout << "The Client Was Found Successfully : ";
		cout << endl;
		cout << "-------------------------------------------------" << endl;
		C->Print();
	}

	static void _PerformOption(int op)
	{
		if (op == 8)
		{
			system("cls");
			Login::CurrentUser = nullptr;
			Login::ShowLoginScreen();
		}
		
		if (op == 1)
		{
			system("cls");
			Bank_Client::ShowClientList(); 
			Pause();
		}

		else if (op == 2)
		{
			system("cls");
			Bank_Client::Add_Client();
			Pause();
		}
		else if (op == 3)
		{
			system("cls");
			Bank_Client::DeletClient();
			Pause();
		}
		else if (op == 4)
		{
			system("cls");
			Bank_Client::Update_Client();
			Pause();
		}
		else if (op == 5)
		{
			system("cls");
			FindClientScreen();
			Pause();
		}
		else if (op == 6)
		{
			system("cls");
			Transaction::ShowTransactionsMenu();
			Pause();
		}
		else if (op == 7)
		{
			system("cls");
			Mange_User::ShowMangeUserScreen();
		}
		ReturnMainMenue();
	}

public :
	
	static void	ShowMainMenu()
	{ 
		string s = "";
		if (Login::CurrentUser != nullptr)
		{
			s = Login::CurrentUser->Get_First_Name() + " " + Login::CurrentUser->Get_Last_Name();
		}


		system("cls");
		cout << setw(37) << left << "" << "---------------------------------------" << endl;
		cout << setw(37) << left << "" << "\t\tBank System Management\t" << endl;
		cout << endl << "\t\t\t Account Name : " + s << endl << endl;
		cout << setw(37) << left << "" << "---------------------------------------" << endl;
		cout << setw(37) << left << "" << "\t[1] Show Clients List\t" << endl;
		cout << setw(37) << left << "" << "\t[2] Add New Clients \t" << endl;
		cout << setw(37) << left << "" << "\t[3] Delet Client \t" << endl;
		cout << setw(37) << left << "" << "\t[4] Update Client Information \t" << endl;
		cout << setw(37) << left << "" << "\t[5] Find Client.\n";
		cout << setw(37) << left << "" << "\t[6] Transactions.\n";
		cout << setw(37) << left << "" << "\t[7] Manage Users.\n";
		cout << setw(37) << left << "" << "\t[8] Logout.\n";
		cout << setw(37) << left << "" << "===========================================\n";
		_PerformOption(Main_Menu::ReadOption());
	}
	static  void ReturnMainMenue()
	{

		ShowMainMenu();
	}
	
};

