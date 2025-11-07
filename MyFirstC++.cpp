// MyFirstC++.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main(){

	string Name;
	float Age;
	string City;
	string Country;
	float MonthlySalary=0;
	char Gender;
	string Ismarried;

	cout << "********************************************\n";
	cout<< "Enter your Name: ";
	cin >> Name;
	cout << "Enter your Age: ";
	cin >> Age;
	cout << "Enter your City: ";
	cin >> City;
	cout << "Enter your Country: ";
	cin >> Country;
	cout << "Enter your MonthlySalary: ";
	cin >> MonthlySalary;
	cout << "Enter your Gender: ";
	cin >> Gender;
	cout << "Enter your Ismarried: ";
	cin >> Ismarried  ;
	cout << "\n";
	cout << "********************************************\n";
	
	cout << "Name: " << Name << endl;
	cout << "Age: " << Age<<"year" << endl;
	cout << "City: " << City << endl;
	cout << "Country: " << Country << endl;
	cout << "MonthlySalary: " << MonthlySalary << endl;
	cout << "yearSalary: " << MonthlySalary*12 << endl;
	cout << "Gender: " << Gender << endl;
	cout << "married: " << Ismarried<<endl<<endl;

	cout << "********************************************\n";









}
