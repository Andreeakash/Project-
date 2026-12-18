// operator overloading best concept
#include<iostream>
using namespace std;
class complex{
public : 
         int real;
         int imag;
        void print(){
            cout<<"real No is :"<<real <<" "<<"imaginary No is :"<<imag<<endl;
        }
        void set_values(){
            real =0;
            imag=0;
        }
        void set_values(int a, int b){
            
        this->real=a;
        this->imag=b;
            
        }
        complex(){
            real=0;
            imag=0;
        }
        complex(int x, int y){
            real =x;
            imag =y;

        }
        complex (complex &a){
            real=a.real;
            imag = a.imag;
            cout<<"My copy constructor is called"<<endl;

        }
        complex add(complex t){
            complex temp;
            temp.real= real+t.real;
            temp.imag= imag+t.imag;
            return temp;
        }
        ~ complex(){
            cout<<"Tumhara Object destruct ho gya bro"<<endl;
        }
        complex  operator *(int t){
            complex temp;
            temp.real = real * t;
            temp.imag = imag * t;
            return temp;
        }
        complex operator -(int x){
            complex temp;
            temp.real= real - x;
            temp.imag= imag -x;
            return temp;

        }
        void operator  /(int x){
            real= real/x;
            imag= imag/x;
        }
        complex operator ++(){
            real= real +1;
            imag= imag +1;
            return (*this);
        }
        void operator ++(){
            real =real +1;
            imag = imag +1;
        }
        complex& operator ++(){
            real= real+1;
            imag= imag+1;
            return (*this);
        }
   
};
int main(){
    complex c5;
    complex c1(30,40);
    complex c2(33,50);
    complex c3;
    c3=c1.add(c2);
    c3.print();
    
    c1.print();
    // c2.set_values();
    c2.print();
    c5.print();
    
    complex c6 =c2;
    c6.print();
    complex c6,c5;
    c5.set_values(4,5);
    // c6= c5.operator * (5);
    c6= c5 * 5;
    c6.print();
    c6.set_values(13,3);
    c5=c6.operator -(4);
    c5.print();
    c6.set_values(12,8);
    c6.operator /(4);
    c6.print();
    c6.set_values(12,8);
    ++c6;
    c6.print();
    c6.set_values(12,8);
    c5 =++(++c6);
    c6.print();


    return 0;
}