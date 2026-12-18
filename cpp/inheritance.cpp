#include<iostream>
#include<string.h>
using namespace std;
class student{
    private:
           int roll;
           char name[20];
    protected:
             void set_name( char *nm){ strcpy(name,nm);}
             void set_roll(int a){ roll=a;}
    public:
            char *get_name(){return name;}
            int get_roll(){ return roll;}
};
class strength : public student{
    private: int weight, height;
    protected :
              void set_height(int n){ height=n;}
              void set_weight(int r){ weight =r;}
    public : int get_height(){return height;}
             int get_weight(){return weight;}
             void set_student(char *ptr, int r,int h, int w){
                set_name(ptr);
                set_roll(r);
                height= h;
                weight=w;
             }


};
int main(){
    strength s;
    s.set_student("Aman",23,175,67);
    cout<<"Name of student: "<<s.get_name()<<" "<<endl;
    cout<<"Roll No of student : "<<s.get_roll()<<" "<<endl;
    cout<<"Height of student: "<<s.get_height()<<" "<<endl;
    cout<<"Weight of student : "<<s.get_weight()<<" "<<endl;
}