#include <iostream>

using namespace std;

int main() {
    // cout << "This is tutorial 9";
    int age;
    cout<< "Tell me your age "<<endl;
    cin>>age;

    // Selection Control Structure: If else-if else ladder 
    // if((age<18) && (age>0)){
    //     cout<< "You cannot come to my Party "<<endl;
    // }
    // else if(age==18){
    //     cout<< "You are a kid and You will get a kid test pass to the party "<<endl;
    // }
    // else if(age<1){
    //     cout<< "You are not yet born "<<endl;
    // }
    // else{
    //     cout<< "You can come the party "<<endl;
    // }

    // Selection Control Structure: Switch case Statements
switch (age)
{
case 18:
    /* code */
    cout<< "You are 18 "<<endl;
    break;

case 22:
    /* code */
    cout<< "You are 22 "<<endl;
    break;

case 2:
    /* code */
    cout<< "You are 2 "<<endl;
    break;

default:
cout<< "No special cases "<<endl;
    break;
}

cout<< "Done with Switch Case";
    return 0;
}