#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    // int a = 34;
    // cout << "The value of a was :"<<a<<endl;
    // a = 45;
    // cout << "The value of a is :"<<a;
    // Constants in C++
    // onst int a = 3.41;
    // cout << "The value of a was :"<<a<<endl;
    // a = 45.6; //you will get an error because a is a constant
    // cout << "The value of a is :"<<a<<endl;
    //Manipolators in C++
    // int a = 7, b = 73, c = 1234 ;
    // cout << "The value of a without setw is: "<< a << endl; 
    // cout << "The value of b without setw is: "<< b << endl;
    // cout << "The value of c without setw is: "<< c << endl;
     
    // cout << "The value of a is: "<<setw(4)<< a << endl; 
    // cout << "The value of b is: "<<setw(4)<< b << endl;
    // cout << "The value of c is: "<<setw(4)<< c << endl;



    // Operators Precedence
    int a=3, b=4;
    // int c = (a*5)+b
    int c = ((((a*5)+b)-45)+87);
    cout <<c;
    return 0;
}