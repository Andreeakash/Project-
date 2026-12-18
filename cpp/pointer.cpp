#include <iostream>
using namespace std;

int main() {
    int a = 10;
    int* ptr = &a;  // correct pointer initialization

    cout << "Value of a: " << a << endl;
    cout << "Value using pointer: " << *ptr << endl;
    cout << "Value using pointer: " << ptr << endl;

    return 0;
}
