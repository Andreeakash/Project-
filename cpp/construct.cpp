#include<iostream>
#include<string.h>
using namespace std;    
class products{
 public :
    int x =10, y;
    static int z;
     static void set_static_value(int value) {
        z = value; // Static member function to set the static variable 
        
     }  
     products() {
        cout<<"i am the superman"<<endl;
        cout<<"x is: "<<x<<endl;
        cout<<"z is: "<<z<<endl;
     }  
};
int products::z = 8; // Definition of static member variable outside the class
int main(){
    products p1, p2, p3;
    

    return 0;
}

