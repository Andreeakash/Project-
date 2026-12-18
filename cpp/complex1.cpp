#include<iostream>
using namespace std;
class complex{
public : int real;
         int imag;
        void print(){
            cout<<"real No is :"<<real <<"imaginary No is :"<<imag<<endl;
        }
        void set_values(){
            real =0;
            imag=0;
        }
        void set_values(int a, int b){
            
        real=a;imag=b;
            
        }
        complex(){
            real=0;
            imag=0;
        }
        complex(int x, int y){
            real =x;
            imag =y;

        }
        complex(complex &a){
            real=a.real;
            imag = a.imag;
            cout<<"My copy constructor is called"<<endl;

        }
        ~ complex(){
            cout<<"Tumhara Object destruct ho gya bro"<<endl;
        }
   
};
int main(){
    complex c5;
    complex c1(30,40);
    complex c2(33,50);
    
    c1.print();
    // c2.set_values();
    c2.print();
    c5.print();
    
    complex c6 =c2;
    c6.print();

    return 0;
}