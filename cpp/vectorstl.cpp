#include<iostream>
#include<vector>
using namespace std;
void display(vector<int >t){
    for( int i= 0; i<t.size();i++){
        cout<<t[i]<<" ";
    }
}
int main(){
    // vector<int> v1;
    // vector<int> v2(5);
    // vector<int> v3(5,20);
    // cout<<v1.max_size();
    // cout<<v2.size()<<endl;

    // cout<<v1.size()<< endl;
    // for(int x: v3){
    //     cout<<x<<" ";
    // }
    // for(auto itr = v3.begin();itr !=v3.end();itr++){
    //     cout<<*itr<<" ";
    // }
    // vector<int>v1;
    // pair<int, vector<int>> v3={2,{3,4}};
    // cout<<v3.first<<endl;
    // cout<<v3.second[1]<<endl;
    // cout<<v3.second[0]<<endl;

    // pair<int, pair<int, string>> p1={1,{200,"Andree"}};
    // cout<<p1.first<<endl;
    // cout<<p1.second.first<<endl;
    // cout<<p1.second.second<<endl;

    //   pair<bool, pair<bool, string>> p1={false,{true,"Andree"}};
    //    cout<<p1.first<<endl;
    // cout<<"second part first element "<<p1.second.first<<endl;
    // cout<<"Second part second  element"<<p1.second.second<<endl;
    // pair<int ,int> a[2];
    // cout<<a[0].first<<endl;
    // cout<<a[1].first<<endl;
    vector<int> v={2,3,4,5,6};
    vector<int> :: iterator itr;
    for( itr= v.begin();itr!=v.end();itr++){
        cout<<*itr <<" ";
    }
    // for(auto itr=v.begin();itr!=v.end();itr++){
    //     cout<<*itr<<" ";
    // }

    return 0;


}