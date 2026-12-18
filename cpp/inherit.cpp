#include<iostream>
#include<string.h>
using namespace std;
class a{
    private: float salary;
    public: float get_salary(){return salary;}
    a(float b=0.0){ salary=b;}

};
class B{
    private: float bonous;
    public: float get_bonous(){ return bonous;}
    B(float s=0.0){bonous =s;}

};
class c :protected  a,private B{
    private:
    protected:
    public: void show_details(){
        cout<<(get_bonous()+get_salary())<<endl;
    }
    c(float b, float s) : a(b),B(s){

    }

};
int main(){
    c obj(12,13);
    //order of constructor ==>c()-->a()--->B()
    //compiler will invoke empty wala ==>c(){}
    //c():a(),B(){}; //default constructor
    //c(float b, float s):a(b),B(s){}; //parameterized constructor
    
    obj.show_details();
    return 0;
}