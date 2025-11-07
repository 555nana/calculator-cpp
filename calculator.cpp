#include<iostream>
#include<cmath> // for squareroot(),power()
#include<iomanip> // for set precision 
using namespace std;

int main(){
    //Declare variables
    double num1, num2;
    char operation;

    //Display welcome message and available operations
    cout <<"===BASIC SCIENTIFIC CALCULATOR ===" << endl;
    cout <<"Available operations:" << endl;
    cout <<"+ : Addition" << endl;
    cout <<"- : Subtraction" << endl;
    cout <<"* : Multiplication" << endl;
    cout <<"/ : Division" << endl;
    cout <<"s : Square Root (first number)" << endl;
    cout <<"p : Power (first^second)" << endl;
    cout <<"l : Logarithm (base e of first number)" << endl;
    cout <<"m : Modulus" << endl;
    cout <<"===================================" << endl;

    //Get user input
    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter second number: ";
    cin >> num2;

    cout << "Enter operation (+,-,*,/,s,p,l,m): ";
    cin >> operation;

    //set precision for floating point output
    cout << fixed << setprecision(4);

    //perform calculation based on user's choice
    switch(operation) {
        case '+':
        cout << "Result: " << num1 << " + " << num2 <<" = " << num1 + num2 << endl;
        break;

        case '-':
        cout << "Result: " << num1 << "-" << num2 << " = " << num1 - num2 << endl;
        break;

        case '*':
        cout<< "Result: " << num1 << " * " << num2 << " = " << num1 * num2 << endl;
        break;

        case '/':
        if(num2 !=0) {
        cout << "Result: " << num1 << " / " << num2 << " = " << num1 / num2 << endl;
        } else{
            cout << "Error: Division by zero is not allowed!" << endl;
        } 
        break;

        case 's':
        case 'S':
        if(num1 >= 0) {
            cout << "Square root of " <<num1 << " = " << sqrt(num1) << endl;
        } else {
            cout << "Error: Cannot calculate square root of anegative number!" << endl;
        }
        break;

        case 'p':
        case 'P':
        cout << num1 << "raised to the power of " << num2 << " = " << pow(num1, num2) << endl;
        break;

        case 'l':
        case 'L':
        if(num1 > 0) {
            cout << "Natural logarithm of " << num1 << " = " <<log(num1) << endl;
        }else{
            cout << "Error: Cannot calculate logarithm of non-positive number!" << endl;
        }
        break;

        case 'm':
        case 'M':
        if (num2 !=0){
            //For modulus with floating point numbers, use fmod()
            cout << "Modulus: " << num1 << " % " << num2 << " = " << fmod(num1, num2) << endl;
        }else{
            cout << "Error: Modulus by zero is not allowed!" << endl;
        }
        break;

        default:
        cout << "Error: Invalid operation selected!" << endl;
        cout << "Please use one of: +, -, *, /, s, p, l, m" << endl;
        break;
        }
        return 0;
        }

