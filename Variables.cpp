// Exploring different variable types in c++
#include <iostream>
using namespace std; 

//Global variable
int globalVar = 100; /* Variable declared outside of any funcyion and accessible from any part of the source file*/

//Example function with parameter variable
void exampleFunction(int paramVar) /*Variable declared in the function parametersare  using for passing data when  a function is called*/
{
    cout<< "Parameter Variable: " <<paramVar << endl;
}
int main(){
    //Local variable
    int localVar = 50;

}