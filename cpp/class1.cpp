#include<iostream>
#include<string.h>
using namespace std;
class products{
public:
    int x;
    int y;
    static int z;
};
class bank{
private:
    int account_number; 
    string account_holder_name;
    double balance; 
public:
    void setbankdetail(int acc_num, string acc_name, double bal) {
        account_number = acc_num;
        account_holder_name = acc_name;
        balance = bal;
    }

    void display_account_info() {
        cout << "Account Number: " << account_number << endl;
        cout << "Account Holder Name: " << account_holder_name << endl;
        cout << "Balance: $" << balance << endl;
    }
}
int products::z = 8; // Definition of static member variable outside the class
int main(){
    products p1, p2,p3;
    p1.z=100;
    cout<<products::z<<endl; // Accessing static member variable using class name
    products::z = 200; // Modifying static member variable using class name
    cout<<products::z<<endl; 

    cout<<p2.z<<endl; // Accessing static member variable using object

    setbankdetail b1,b2,b3;


    

    return 0;
}