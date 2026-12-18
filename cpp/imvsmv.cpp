#include<iostream>
#include<string.h>
using namespace std;
class products{
private:
    int x;
    int y;
    static int s;
public:
    void set_values(int a ,int b) {
        x = a;
        y = b;
    }
    void print_values(){
        cout<<"x is:"<<x<<" " <<"y is:"<<y<<endl;
    }
    static void get_static_value() {
        cout<<"static s :"<< s<<endl;
    }
};
int products :: s= 12;
int main(){
    products p1,p2,p3;
    p1.set_values(20,30);
    p2.set_values(33,43);
    p1.print_values();
    p2.print_values();
    p3.print_values();
    // cout<<p1.s;
    p1.get_static_value(); // Accessing static member function using object
    products::get_static_value(); // Accessing static member function using class name
    return 0;

}