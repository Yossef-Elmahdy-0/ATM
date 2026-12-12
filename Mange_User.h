#pragma once
#include<string>
#include<cmath>
#include<algorithm>
#include <limits>
#include<vector>
#include <iomanip>
#include <iostream>
#include<fstream>
#include"User.h"
using namespace std;
class Mange_User
{
	
private:
	static void ReturnToMangeMenu()
	{
		cout << "\n\n\t\t Press Any Key To Return To Mange Menu...";
		system("Pause>0");
		ShowMangeUserScreen();

	}
	static int ReadMangeinput()
	{   
		cout << setw(37) << left << "" << "\tEnter Number From 1 To 6 : \t";
		int n;
		cin >> n;
		if (n >= 1 && n <= 6)
		{
			return n;
		}
		else
		{
			cout << endl;
			cout << setw(37) << left << "" << "\t\t\tInvalid Number ! \t" << endl << endl;
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			return ReadMangeinput();
		}


	}
	static void PerfomMangeMenu(int n)
	{
		if (n == 1)
		{ 
			system("cls");
		     User::ShowUsersList();
			 system("Pause>0");
		}
		else if (n == 2)
		{
			system("cls");
			User::AddUser();
			system("Pause>0");
		}
		else if (n == 3)
		{
			system("cls");
		     User::Delet_User();
			 system("Pause>0");
		}
		else if (n == 4)
		{
			system("cls");
			User::Update_User();
			system("Pause>0");
		}
		else if (n == 5)
		{
			system("cls");
		    User::Find_User();
			system("Pause>0");
		}
		else if (n == 6)
		{   

			return;
			
		}

		cout << "\t\t Press Any Buttom To Return To Mange Menu...";
		system("Pause>0");
		ShowMangeUserScreen();
	}

public:

	static void ShowMangeUserScreen()
	{
		system("cls");
		cout << setw(37) << left << "" << "---------------------------------------" << endl;
		cout << setw(37) << left << "" << "\t\tMange User Screen\t" << endl;
		cout << setw(37) << left << "" << "---------------------------------------" << endl;
		cout << setw(37) << left << "" << "\t[1] Show User List\t" << endl;
		cout << setw(37) << left << "" << "\t[2] Add New User \t" << endl;
		cout << setw(37) << left << "" << "\t[3] Delet User \t" << endl;
		cout << setw(37) << left << "" << "\t[4] Update User \t" << endl;
		cout << setw(37) << left << "" << "\t[5] Find User \n";
		cout << setw(37) << left << "" << "\t[6] Main Menu\n";
		cout << setw(37) << left << "" << "===========================================\n";
		PerfomMangeMenu(ReadMangeinput());
	}


};

