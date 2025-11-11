// Simple program for greetings using user input name
#include<iostream>
#include<string>
using namespace std;

int main(){

    string fullName;
    cout<<"Enter your full name\n";
    cin>>fullName;

    cout<<" Hi " << fullName <<". Nice to meet you." <<endl;// using cin

    //using getlin(cin,variable) function
    cout<< "Enter your full name\n" ;
    getline(cin, fullName);
    cout<<" Hi again" << fullName <<". Nice to meet you." <<endl;// using getline(cin, variable)



}