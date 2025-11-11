// exploring different types of variables in C++
#include <iostream>
using namespace std;

// Gobal variables
int globalvar = 100; /* variable declared outside any function
 and accessible from any function within the same file*/

// example function to demonstrate variables
void examplefunction(int paramvar) /*variables declared in brackets. used to pass values to functions*/
{
    cout << "parameter variable: " << paramvar << endl;
}

int main()
{
    int age;
    int year;
    int phone_number;

    // local variables
    int localvar = 50; /*variable declared within the main function
     and accessible only within this function*/

    // constant variables
    const float PI = 3.14159; /* A constant variable whose value cannot be changed*/
    // after initialization */

    // static variable
    static int staticvar = 0; /* A static variable retains its value between function calls*/

    // calling the example function with a parameter variables
    examplefunction(25);

    // displaying the values of the variables
    cout << "gobal variable: " << globalvar << endl;
    cout << "local variable: " << localvar << endl;
    cout << "constant variable (PI:) " << PI << endl;
    cout << "static variable: " << staticvar << endl;
    return 0;
}
