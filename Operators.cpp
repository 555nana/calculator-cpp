#include <iostream>
using namespace std;
int main(){
    
    //variable declarations
    int num1 = 16, num2 = 4;

    //ARITHMETIC/MATHEMATICAL Operators
    cout << "ADDITION:" << num1 << " + " << num2 <<" = " << num1 + num2 << endl;
    cout << "SUBTRACTION:" << num1 << " - " << num2 <<" = " << num1 - num2 << endl;
    cout << "MULTIPLICATION:" << num1 << " * " << num2 <<" = " << num1 * num2 << endl;
    cout << "DIVISION:" << num1 << " / " << num2 <<" = " << num1 / num2 << endl;
    cout << "MODULUS:" << num1 << " % " << num2 <<" = " << num1 % num2 << endl;
    cout << "INCREMENT: ++" << num1 <<" = " << ++ num1 << endl;
    cout << "INCREMENT:" << num1++ << " = "  << num1 << endl;
    cout << "DECREMENT: --" << num1 <<" = " << -- num1 << endl;
    cout << "DECREMENT:" << num1-- << " = "  << num1 << endl;
    cout << " COMBINED INCREMENT AND ASSIGNMENT:num1 += 2;" << (num1+=2) << endl;
    cout << " COMBINED DECREMENT AND ASSIGNMENT:num1 -= 2;" << (num1-=2) << endl;
    cout << " COMBINED MULTIPLY AND ASSIGN:num1 *= 2;" << (num1*=2) << endl;
    cout << " COMBINED DIVIDE AND ASSIG:num1 /= 2;" << (num1/=2) << endl;

    //COMPARISON/ LOGICAL OPERATIONS
    cout<< "3>2" << " = " << (3 > 2) << endl;
    cout<< "3<2" << " = " << (3 < 2) << endl;
    cout<< "4>=3" << " = " << (4>=3) << endl;
    cout<< "4<=3" << " = " << (4<=3) << endl;
    cout<< "3==3" << " = " << (3==3) << endl;
    cout<< "!(4>=3)" << " = " << !(4>=3) << endl;

    //BOOLEAN OPERATORS (AND &&, OR ||,)
    cout<< "true && true =" <<((3>2) && (4<=2))<< endl;
    cout<< "true && false =" <<((3>2) && (4<=2))<< endl;
    cout<< "false && false =" <<((3<2) && (4>=2))<< endl;

    //BOOLEAN OR
    cout<< "true || true =" <<((3>2) || (4>=2))<< endl;
    cout<< "true || false =" <<((3>2) || (4<=2))<< endl;
    cout<< "false || false =" <<((3<2) || (4>=2))<< endl;

    // POINTER OPERATORS






















}