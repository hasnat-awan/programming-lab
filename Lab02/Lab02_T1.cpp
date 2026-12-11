/*
  * Lab    : 02 - T1
  * Name   : Hasnat Qadeer
  * Roll No: 26-SE-31
  * Date   : 08-Dec-2026
  * Purpose: Student record card
*/
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
int main()
{
	string fullName, rollNo;
	int age;
	double cgpa;
	char section;
	
	cout << "Full Name	:";
	getline(cin, fullName);
	
	cout<< "Roll no		:";
	cin >> rollNo;
	
	cout << "Age		:";
	cin >> age;
	
	cout << "CGPA		:";
	cin >>cgpa;
	
	cout << "Section	        :";
	cin >> section;
	
	cout << endl;
	cout << "========== Studnet Record =========="<< endl;
	cout << "Name\t\t:" << fullName<< endl;
	cout << "Age\t\t:" << age<< endl;
	cout << "CGPA\t\t:"<<cgpa<< endl;
	cout << "Section\t\t:"<<section << endl;
	cout << "===================================="<< endl;
	return 0;
}
