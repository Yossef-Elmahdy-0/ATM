#pragma once
#include<string>
#include <limits>
#include <iomanip>
#include <iostream>
#include "Bank_Client.h"
using namespace std;
class Transaction
{
private:
	static void Pause()
	{
		cout << setw(37) << left << "" << "\n\tPress any key to return...\n";
		system("pause>0");
	}
	static int ReadTransactions()
	{
		cout << setw(37) << left << "" << "\tChosse What Do you Want to Do From 1 To 4 : \t";
		int option;
		cin >> option;
		if (option >= 1 && option <= 4)
		{
			return option;
		}
		else {
			cout << endl;
			cout << setw(37) << left << "" << "\t\t\tInvalid Number ! \t" << endl << endl;
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			return ReadTransactions();
		}
	}
	static  void _ReturnTransactionsMenu()
	{
		cout << setw(37) << left << "" << "\n\tPress any key to return...\n";
		system("pause>0");
		ShowTransactionsMenu();
	}

	static void PerformTransactions(int op) {
		if (op == 1)
		{
			system("cls");
			Bank_Client::DepositScrren();

		}
		else if (op == 2)
		{
			system("cls");
			Bank_Client::WithDrawScrren();

		}
		else if (op == 3)
		{
			system("cls");
			Bank_Client::ShowBalanceList();
		}
		else {
			return;
		}
		_ReturnTransactionsMenu();
	}

public :
	static void	ShowTransactionsMenu()
	{
		system("cls");
		cout << setw(37) << left << "" << "---------------------------------------" << endl;
		cout << setw(37) << left << "" << "\t\tTransactions Menu\t" << endl;
		cout << setw(37) << left << "" << "---------------------------------------" << endl;
		cout << setw(37) << left << "" << "\t[1] Deposit\t" << endl;
		cout << setw(37) << left << "" << "\t[2] WithDraw \t" << endl;
		cout << setw(37) << left << "" << "\t[3] Total Balance \t" << endl;
		cout << setw(37) << left << "" << "\t[4] Main Menu \t" << endl;
		PerformTransactions(ReadTransactions());
	}

};

