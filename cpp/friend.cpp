#include<iostream>
using namespace std;
class complex{
    int x, y;
    public: 
          void print(){
            cout<<"real no is:"<<x<<" "<<"imag no is :"<<y<<" "<<endl;

          }
          void set_values(int a, int b){
             x=a;
             y=b;
          }
        //   friend complex operator +(complex, complex);
         friend complex operator * (int x, complex t );
        
};
// complex operator +(complex a, complex b){
//     complex temp;
//     temp.x= a.x + b.x;
//     temp.y=a.y + b.y;
//     return temp;
// }
 complex operator * (int x, complex t ){
            complex temp;   
            temp.x = x * t.x;
            temp.y = x * t.y;
            return temp;

        }
int main(){
    complex c1, c2, c3, c4;
    c1.set_values(5,6);
    // c2.set_values(7,8);
    // c1.print();
    // c2.print();
    // c3=c1+c2;
    // c3.print();
    // c4=operator +(c1,c2);
    // c4.print();
    c4 = 2 * c1; // Using the friend function
    c4.print();
    return 0;
}