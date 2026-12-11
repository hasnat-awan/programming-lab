/*
  * Lab    : 02 - T3
  * Name   : Hasnat Qadeer
  * Roll No: 26-SE-31
  * Date   : 08-Dec-2026
  * Purpose: Find Bugs
*/

#include <iostream>
using namespace std;

int main()
{
    const int PASS_MARKS = 50;
    int quiz1 = 18; // BUG 1: variable name cannot start with number
    char grade = 'B'; // BUG 2: Double quotes cannot in alphabets
    double cgpa = 3.45; // BUG 3: For cgpa we cannot use int data type 
    // BUG 4: cannot assign to const variable PASS_MARKS; removed PASS_MARKS = 40;
    int semester = 1; // BUG 5: semester was not declared and initialized to 1

    cout <<"Quiz 1     : "<< quiz1 << endl;
    cout <<"Grade      : "<< grade << endl;
    cout <<"CGPA       : "<< cgpa << endl;
    cout <<"Pass marks : "<< PASS_MARKS << endl;
    cout <<"Semester   : "<< semester << endl;
    return 0;
}

