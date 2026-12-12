#include <iostream>
#include<string>
#include<cmath>
#include<algorithm>
#include<queue>
#include<vector>
#include <limits>
#include <iomanip>
#include "Person.h"
#include "Bank_Client.h"
#include "Main_Menu.h"
#include "Mange_User.h"
#include "Transaction.h"
#include "Login.h"

using namespace std;

int main()
{
	Bank_Client C1("Yossef", "Elmahdy", "yossefelmahdy87@gmail.com", "01118277166", "1620240939", "5555", 15000);
	Bank_Client::Add_Object(C1);
	Bank_Client C2("Ahmed", "Tarek", "ahmedtarek5@gmail.com", "01154778226", "1620240938", "5555", 4500);
	Bank_Client::Add_Object(C2);
	Bank_Client C3("Mohammed", "Rashad", "mohammedRashad70@gmail.com", "0115445820", "1620240934", "1620", 25000);
	Bank_Client::Add_Object(C3);

	User U1("Ahmed", "Hassan", "ahmed.hassan@bank.com", "01012345678", "Admin@123", "55545", "Admin");
	User U2("Mohamed", "Ali", "mohamed.ali@bank.com", "01123456789", "Manager@123", "54575", "Manager");
	User U3("Sara", "Mahmoud", "sara.mahmoud@bank.com", "01234567890", "Teller@123", "60605", "Teller");
	User U4("Omar", "Khaled", "omar.khaled@bank.com", "01512345678", "Service@123", "1245920", "CustomerService");
	User U5("Nour", "Ibrahim", "nour.ibrahim@bank.com", "01098765432", "Auditor@123", "54575", "Auditor");

	User::Add_Object(U1);
	User::Add_Object(U2);
	User::Add_Object(U3);
	User::Add_Object(U4);
	User::Add_Object(U5);
	while (true) {
		Login::ShowLoginScreen();
		Main_Menu::ShowMainMenu();
	}

}

