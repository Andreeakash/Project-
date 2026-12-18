#include<iostream>
using namespace std;
class products {
private:
     int x, y;
     static int z;

public:
    static void set_values(int a, int b){
        x=a;
        y=b;
    }
    products(){
        set_values(10,20);
        cout<<"x is: "<<x<<endl;
        cout<<"y is: "<<y<<endl;
    }
};
int products::z = 8; // Definition of static member variable outside the class
int main() {
    products p1, p2, p3;
    // The constructor will automatically set x and y to 10 and 20 respectively
    return 0;
}   