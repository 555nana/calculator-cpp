// used to demonstrate string input in C++
#include <iostream>
#include <string>
using namespace std;

int main(){
    string FirstName;
    cout<<"Enter your first name\n";
    cin>> FirstName;
    cout<< FirstName<<endl;// using cin

    string LastName;
    cout<<"Enter your last name\n";
    cin>> LastName;
    cout<< LastName<<endl;// using cin
    string fullName = FirstName + " " + LastName;
    cout<< fullName <<endl;

    string FavoriteMeal;
    cout<<"Enter your favorite meal\n";
    cin>> FavoriteMeal;
    cout<< FavoriteMeal <<endl;

    string FavoriteMovie;
    cout<<"Enter your favorite movie\n";
    cin>> FavoriteMovie;
    cout<< FavoriteMovie <<endl;

    string WhatAmIInThisClass;
    cout<<"What am I learning in this class?\n";
    cin>> WhatAmIInThisClass;
    cout<< WhatAmIInThisClass <<endl;

    cout<< " Enter your full name, favorite meal , favorite movie and what you are learning in this class separated by commas\n";
    string fullInput;
    getline(cin, fullInput);
    cout<< fullInput <<endl;

    return 0;
}