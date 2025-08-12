
// There are two types of header files:
//  1. System header files : It comes with the compiler
#include <iostream>
//  2. User Defined header file: It is written by the programer
// #include "this.h" --> This will produce an error if this . h is no peresent in the current directory
using namespace std;

int main()
{
    int a = 4, b = 5;
    cout << "Operators in C++:" << endl;
    cout << "Followig are the Type of Operators in C++" << endl;
    // Arithmatic Operators
    cout << "The value of a + b is " << a + b << endl;
    cout << "The value of a - b is " << a - b << endl;
    cout << "The value of a * b is " << a * b << endl;
    cout << "The value of a / b is " << a / b << endl;
    cout << "The value of a % b is " << a % b << endl;
    cout << "The value of a ++ is " << a++ << endl;
    cout << "The value of a -- is " << a-- << endl;
    cout << "The value of ++ a is " << ++a << endl;
    cout << "The value of -- a is " << --a << endl;
    cout << endl;

    // Assignment Operators --> used to assign values to variable
    //  int a =3 , b =9;
    //  char d ='d';

    // Comparison Operators
    cout << "Followig are the Comparison Operators in C++" << endl;
    cout << "The value of a == b is " << (a == b) << endl;
    cout << "The value of a != b is " << (a != b) << endl;
    cout << "The value of a >= b is " << (a >= b) << endl;
    cout << "The value of a <= b is " << (a <= b) << endl;
    cout << "The value of a > b is " << (a > b) << endl;
    cout << "The value of a < b is " << (a < b) << endl;
    cout << endl;

    // LOical Operators
    cout << "Followig are the Logical Operators in C++" << endl;
    cout << "The value of this logical and operators ((a == b) && (a<b)) is :" << ((a == b) && (a < b)) << endl;
    cout << "The value of this logical or operators ((a == b) || (a<b)) is :" << ((a == b) || (a < b)) << endl;
    cout << "The value of this logical not operators (!(a == b))is :" << (!(a == b)) << endl;

    return 0;
}