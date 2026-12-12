#pragma once
#include <iostream>
#include<string>
#include<cmath>
#include<algorithm>
#include<queue>
#include <limits>
#include<vector>
#include <iomanip>
#include "Person.h"
using namespace std;
class Bank_Client : public Person
{
private:
	string ID;
	string Password;
	int Balance;
	inline static vector<Bank_Client> V;
public:
	Bank_Client(string first, string last, string email, string phone, string id, string password, int balance)
		: Person(first, last, email, phone)
	{
		this->ID = id;
		this->Password = password;
		this->Balance = balance;
	}

	Bank_Client(string id)
		: Person("", "", "", "")
	{
		ID = id;
		Password = "";
		Balance = 0;
	}


	// ID //
	string Get_ID()
	{
		return ID;
	}
	// Password //
	void Set_Password(string s)
	{
		Password = s;
	}

	string Get_Password()
	{
		return Password;
	}

	// Balance //
	void Set_Balance(int s)
	{
		Balance = s;
	}

	int Get_Balance()
	{
		return Balance;
	}
	// Print Client Information //
	void Print()
	{
		cout << Get_First_Name() + " " + Get_Last_Name() << " " << "Account Details : " << endl;
		cout << "-------------------------------------------------------------" << endl;
		cout << " First Name        : " << Get_First_Name() << endl;
		cout << " Last Name         : " << Get_Last_Name() << endl;;
		cout << " Full Name         : " << Get_First_Name() + " " + Get_Last_Name() << endl;
		cout << " Email             : " << Get_Email() << endl;
		cout << " Phone Number      : " << Get_Phone() << endl;
		cout << " Account ID        : " << Get_ID() << endl;
		cout << " Balance           : " << Get_Balance() << endl;
		cout << "-------------------------------------------------------------" << endl;
	}
	// Add Client //
	static void Add_Client()
	{
		cout << "\t\t\t---------------------------------------------------------------------" << endl;
		string Text = "Add New Client Screen";
		cout << endl << setw((120 + Text.length()) / 2) << right << Text << endl << endl;
		cout << "\t\t\t---------------------------------------------------------------------" << endl;
		cout << endl;
		string Id;
		cout << "Please Enter Your ID : " << endl;
		cin >> Id;

		while (Bank_Client::IsExist(Id))
		{
			cout << "Account ID Already used,Use another one :" << endl;
			cin >> Id;
		}
		Bank_Client C1(Id);

		string s;
		int x;
		cout << "Enter First Name        : ";
		getline(cin >> ws, s);
		C1.Set_First_Name(s);
		cout << endl;
		cout << "Enter Last Name         : ";
		getline(cin >> ws, s);
		C1.Set_Last_Name(s);
		cout << endl;
		cout << "Enter Email             : ";
		getline(cin >> ws, s);
		C1.Set_Email(s);
		cout << endl;
		cout << "Enter Phone Number      : ";
		getline(cin >> ws, s);
		C1.Set_Phone(s);
		cout << endl;
		cout << "Enter Password          : ";
		getline(cin >> ws, s);
		C1.Set_Password(s);
		cout << endl;
		cout << "Enter Balance           : ";
		cin >> x;
		C1.Set_Balance(x);
		cout << endl;
		cout << endl;
		string Text2 = "Account Added Successfully";
		cout << endl << setw((120 + Text2.length()) / 2) << right << Text2 << endl << endl;
		cout << endl;
		V.push_back(C1);

	}

	static void Add_Object(Bank_Client& C1)
	{
		V.push_back(C1);
	}
	// Find Client //
	static Bank_Client* Find(string id)
	{

		for (auto& it : Bank_Client::V)
		{
			if (it.ID == id)
			{
				return &it;
			}
		}

		return nullptr;
	}

	static bool IsExist(string id)
	{
		for (auto& it : Bank_Client::V)
		{
			if (it.ID == id)
			{
				return true;
			}
		}
		return false;

	}
	// Edit Client Information //
	static void Edit_Client_Data(Bank_Client& C)
	{
		string s;
		int x;
		cout << "Enter First Name        : ";
		getline(cin >> ws, s);
		C.Set_First_Name(s);
		cout << endl;
		cout << "Enter Last Name         : ";
		getline(cin >> ws, s);
		C.Set_Last_Name(s);
		cout << endl;
		cout << "Enter Email             : ";
		getline(cin >> ws, s);
		C.Set_Email(s);
		cout << endl;
		cout << "Enter Phone Number      : ";
		getline(cin >> ws, s);
		C.Set_Phone(s);
		cout << endl;
		cout << "Enter Password          : ";
		getline(cin >> ws, s);
		C.Set_Password(s);
		cout << endl;
		cout << "Enter Balance           : ";
		cin >> x;
		C.Set_Balance(x);
		cout << endl;

	}
	// Update Client Information //
	static void Update_Client()
	{
		cout << "\t\t\t---------------------------------------------------------------------" << endl;
		string Text = "Update Client Screen";
		cout << endl << setw((120 + Text.length()) / 2) << right << Text << endl << endl;
		cout << "\t\t\t---------------------------------------------------------------------" << endl;
		cout << endl;

		string id;
		cout << "Please Enter The ID's Account :" << endl;
		cin >> id;
		Bank_Client* C = Find(id);
		while (C == nullptr)
		{
			cout << "Please Enter Valid ID" << endl;
			cin >> id;
			C = Find(id);
		}

		C->Print();
		cout << "Update Client Data   :      " << endl;
		cout << "----------------------------" << endl;
		Edit_Client_Data(*C);
		cout << "----------------------------" << endl;
		cout << "Update Successfully  :      " << endl;
		C->Print();
	}
	// Sohw Clients Information //   
	static vector <Bank_Client> GetClientList()
	{
		return V;
	}

	static void PrintClient(Bank_Client& C)
	{
		const int ID = 12;
		const int NAME = 20;
		const int PHONE = 15;
		const int EMAIL = 30;
		const int BALANCE = 12;

		cout << "| " << left << setw(ID) << C.Get_ID()
			<< " | " << setw(NAME) << (C.Get_First_Name() + " " + C.Get_Last_Name())
			<< " | " << setw(PHONE) << C.Get_Phone()
			<< " | " << setw(EMAIL) << C.Get_Email()
			<< " | " << setw(BALANCE) << C.Get_Balance()
			<< " |" << endl;
	}

	static void ShowClientList()
	{
		const int ID = 12;
		const int NAME = 20;
		const int PHONE = 15;
		const int EMAIL = 30;
		const int BALANCE = 12;

		string line = "+--------------+----------------------+"
			"-----------------+--------------------------------+"
			"--------------+";

		string Text = "Client Number(" + to_string(V.size()) + ") Clients";
		cout << endl << setw((120 + Text.length()) / 2) << right << Text << endl << endl;
		cout << line << endl;

		// Header
		cout << "| " << left << setw(ID) << "Account ID"
			<< " | " << setw(NAME) << "Client Name"
			<< " | " << setw(PHONE) << "Phone"
			<< " | " << setw(EMAIL) << "Email"
			<< " | " << setw(BALANCE) << "Balance"
			<< " |" << endl;

		cout << line << endl;

		if (V.empty())
		{
			cout << "\t\t\t No Clients Available\n";
		}
		else
		{
			for (auto& it : V)
			{
				PrintClient(it);
			}
		}

		cout << line << endl;
	}

	// Delet Client //
	static void DeletClient()
	{
		cout << "\t\t\t---------------------------------------------------------------------" << endl;
		string Text = "Delet Client Screen";
		cout << endl << setw((120 + Text.length()) / 2) << right << Text << endl << endl;
		cout << "\t\t\t---------------------------------------------------------------------" << endl;
		cout << endl;

		string Id;
		cout << "Enter The ID For The Account You Want To Delet :";
		cin >> Id;
		while (!IsExist(Id))
		{
			cout << "No Account ID : " + Id << " Try Another One :";
			cin >> Id;
		}
		Bank_Client* C1 = Bank_Client::Find(Id);
		cout << endl;
		C1->Print();
		cout << endl;
		int op;
		do
		{
			cout << "Are You Sure You Want To Delete This Account?" << endl;;
			cout << "Press (1) Yes, (2) No: ";
			cin >> op;

		} while (op != 1 && op != 2);


		if (op == 1) {
			auto It = find_if(V.begin(), V.end(),
				[&Id](const Bank_Client& C)
				{
					return C.ID == Id;
				});



			if (It != V.end())
			{
				V.erase(It);
				cout << "\nClient Deleted Successfully!\n";
			}

		}

		else if (op==2) {
			return;
		}


	}
	// Deposit //
	static void DepositScrren()
	{
		cout << "\t\t\t---------------------------------------------------------------------" << endl;
		string Text = "Deposit Screen";
		cout << endl << setw((120 + Text.length()) / 2) << right << Text << endl << endl;
		cout << "\t\t\t---------------------------------------------------------------------" << endl;
		cout << endl;
		cout << endl;
		cout << "Enter The ID Number For Your Account : ";
		string s;
		cin >> s;
		cout << endl;
		while (!IsExist(s))
		{   
			cout << "No Client With This ID ,Try Another One : " << endl;
			cin >> s;
		}
		cout << endl;
		Bank_Client *C = Find(s);
		C->Print();
		int a;
		string op;
		cout << endl;
		while (true)
		{
			cout << "Please Enter The Deposit Amount :  ";
			cin >> a;
			if (a > 0)
			{
				break;
			}
			else
			{
				cout << endl << "Invalid amount" << endl;
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
			}

		}
		
		cout << endl;
		do
		{
			cout << "Are You Sure That You Want To Complete This Proccess ? Y Or N ";
			cout << endl;
			cin >> op;

		} while (op!="Y"&&op!="N");
		if (op == "Y")
		{
			int x = C->Get_Balance();
			C->Set_Balance(x + a);
			cout << endl << "The Current Balance IS : " << C->Get_Balance() << endl;
		}
		else
		{
			return;
		}
	}
	// WithDraw //
	static void WithDrawScrren()
	{
		cout << "\t\t\t---------------------------------------------------------------------" << endl;
		string Text = "WithDraw Screen";
		cout << endl << setw((120 + Text.length()) / 2) << right << Text << endl << endl;
		cout << "\t\t\t---------------------------------------------------------------------" << endl;
		cout << endl;
		cout << endl;
		cout << "Enter The ID Number For Your Account : ";
		string s;
		cin >> s;
		cout << endl;
		while (!IsExist(s))
		{
			cout << "No Client With This ID ,Try Another One : " << endl;
			cin >> s;
		}
		cout << endl;
		Bank_Client* C = Find(s);
		C->Print();
		int a;
		string op;
		cout << endl;
		while (true)
		{
			cout << "Please Enter The WithDraw Amount :  ";
			cin >> a;
			if (a > 0&&a<=C->Get_Balance())
			{
				break;
			}
			else if (a<=0)
			{
				cout << endl << "Invalid amount" << endl;
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
			}
			else
			{
				cout << endl << "Not Enough Balance" << endl;
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
			}

		}

		cout << endl;
		do
		{
			cout << "Are You Sure That You Want To Complete This Proccess ? Y Or N ";
			cout << endl;
			cin >> op;

		} while (op != "Y" && op != "N");
		if (op == "Y")
		{
			int x = C->Get_Balance();
			C->Set_Balance(x-a);

			cout << endl << "The Current Balance IS : " << C->Get_Balance() << endl;
		}
		else
		{
			return;
		}


	}
	// Total Balance //
	static void ShowBalanceList()
	{
		const int ID_W = 12;
		const int NAME_W = 20;
		const int BAL_W = 12;
		string line = "+" + string(ID_W + 2, '-')
			+ "+" + string(NAME_W + 2, '-')
			+ "+" + string(BAL_W + 2, '-') + "+";

		string Text = "Client Number(" + to_string(V.size()) + ") Clients";
		cout << endl << setw((120 + Text.length()) / 2) << right << Text << endl << endl;

		cout << line << endl;
		cout << "| " << left << setw(ID_W) << "Account ID"
			<< " | " << setw(NAME_W) << "Client Name"
			<< " | " << setw(BAL_W) << "Balance"
			<< " |" << endl;
		cout << line << endl;

		long long total = 0;

		if (V.empty())
		{
			cout << "\t\t\t No Clients Available\n";
		}
		else
		{
			for (auto& it : V)
			{
				cout << "| " << left << setw(ID_W) << it.Get_ID()
					<< " | " << setw(NAME_W) << (it.Get_First_Name() + " " + it.Get_Last_Name())
					<< " | " << setw(BAL_W) << it.Get_Balance()
					<< " |" << endl;

				total += it.Get_Balance();
			}
		}
		cout << line << endl;
		cout << "| " << left << setw(ID_W + NAME_W + 3) << "Total Balance"
			<< " | " << setw(BAL_W) << total
			<< " |" << endl;
		cout << line << endl;
	}
};

