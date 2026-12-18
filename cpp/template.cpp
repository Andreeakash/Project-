#include<iostream>
using namespace std;
template <typename x>
x abs(x n){ 
    return n<0 ? -n :n;
}

int main(){
    int a1=12;
    int a3=-23;
    long l1=-990l;
    double d1=-1234.34;
    double d2=122232.45;
    cout<<"\n abs("<<a1<<")==>"<<abs(a1);
    cout<<"\n abs("<<a3<<")==>"<<abs(a3);
    cout<<"\n abs("<<l1<<")==>"<<abs(l1);
    cout<<"\n abs("<<d1<<")==>"<<abs(d1);
    cout<<"\n abs("<<d2<<")==>"<<abs(d2);
    return 0;

}