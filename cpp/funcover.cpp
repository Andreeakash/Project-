#include<iostream>
using namespace std;
// Function overloading example
// This program demonstrates function overloading by defining two functions named 'add'.
// function overloading when two or more functions have the same name but different parameters (type or number of parameters).
// in c++ function overloading have same name but their singnature is unique. in c language all funtion have unique name.
int add(int a, int b) {
    return a + b;
}
double add(double a, double b) {
    return a + b;
}
int main() {
    int x = 5, y = 10;
    double m = 5.5, n = 10.5;

    cout << "Sum of integers: " << add(x, y) << endl; // Calls int version
    cout << "Sum of doubles: " << add(m, n) << endl; // Calls double version

    return 0;
}
// same function name can be  used in multiple definition
// function  with same name but different in argument list
// we can not overload function with same signature but different return type
// int add(int a, int b) {
//     return a + b;
// }
// double add(int a, int b) {
//     return a + b;
// }    
// this will give error because both function have same signature
// function overloading is a feature of c++ that allows us to define multiple functions with the same name but different parameters.
// this is useful when we want to perform similar operations on different types of data or different number of parameters.
// function overloading is a compile-time polymorphism, which means that the compiler determines which function to call based on the arguments passed to it at compile time.
// function selection/ overload resolution  is performed by the compiler based on the number and types of arguments passed to the function.
// if the arguments match the signature of one of the overloaded functions, that function is called. if no match is found, a compilation error occurs.