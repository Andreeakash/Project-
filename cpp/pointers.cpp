#include<iostream>
#include<string>
using namespace std;

class complex{
    private:
           int real;
           int imag;
    public:
           void print(){
            cout<<"real no is:"<<real<<" "<<"Imag no is: "<<imag <<endl;
           }
           void set_values( int x , int y){
            real = x;
            imag = y;
           }
};
class emp{
    private: 
           int rollNo;
           string std_nm;
    public:
          void print(){
            cout<<"Roll no is :"<<this->rollNo<<" "<<"Std_nm : "<<this->std_nm<<" ";
          }
          void set_values(int x, string abc){
           this->rollNo=x;
            this->std_nm=abc;
          }
};
int main(){
    // complex *ptr = new complex;
    // ptr->set_values(30,40);
    // ptr->print();
    emp *e1 = new emp;
    e1->set_values(20,"Aman");
    e1->print();
  
    return 0;
}