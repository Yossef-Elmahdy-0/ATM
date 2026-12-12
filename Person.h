#pragma once
#include <iostream>
#include<string>
#include<cmath>
#include<algorithm>
#include<queue>
#include <iomanip>
#include<vector>
#include <limits>
using namespace std;
class Person
{
private:
	string First_Name;
	string Last_Name;
	string Email;
	string Phone;
public:
	Person(string first, string last, string email, string phone)
	{
		this->First_Name = first;
		this->Last_Name = last;
		this->Email = email;
		this->Phone = phone;
	}
	// First Name //
	void Set_First_Name(string s)
	{
		First_Name = s;
	}
	string Get_First_Name()
	{
		return First_Name;
	}

	// Last Name //
	void Set_Last_Name(string s)
	{
		Last_Name = s;
	}
	string Get_Last_Name()
	{
		return Last_Name;
	}

	// Email //
	void Set_Email(string s)
	{
		Email = s;
	}
	string Get_Email()
	{
		return Email;
	}

	// Phone //
	void Set_Phone(string s)
	{
		Phone = s;
	}
	string Get_Phone()
	{
		return Phone;
	}

};

