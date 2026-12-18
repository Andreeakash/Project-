#include<array>
#include<iostream>
using namespace std;
array<int , 6> ar={12,13,14,15,21,22};
// array <int , 6> :: iterator ram;
// array <int , 6> :: const_iterator ram;
array <int , 6> :: reverse_iterator ram;
// array <int , 6> :: const_reverse_iterator ram;


int main(){
    // for(int i =0;i<ar.max_size();i++){
    //     cout<<ar[i]<<" ";
    // }
    // cout<<"\n";
    //  for(int i =0;i<ar.size();i++){
    //     cout<<ar.at(i)<<" ";
    // }
    // cout<<"\n";

    // cout<<ar.max_size();
    // ram = ar.begin();
    // cout<<*ram;
    // ram++;
    // cout<<*ram;
    //  ram++;
    //  cout<<*ram;
    // ram++;
    // cout<<*ram;
    //  ram++;
    //  cout<<*ram;
    // ram++;
    // cout<<*ram;

    //second method
    //ar.end() ; reference  to last variable next that's why it can print last element of array
    // for(ram =ar.begin();ram!=ar.end();ram++){
    //     *ram = * ram +2;
    //     cout<<*ram<<" ";
    // }
    // cout<<endl;
    // //third method
    // for( int y :ar){
    //     cout<<y<<" ";
    // }
    // cout<<ar.back();
    // cout<<endl;
    // cout<<ar.front();
    // cout<<endl;
    // cout<<ar.max_size();
    // cout<<endl;
    // cout<<ar.empty();


// For simple iterator only  loop are work efficintly
    // for(ram = ar.begin();ram!=ar.end();ram++){
    //     cout<<* ram<<" ";
    // }


    // For const iterator both loop are work efficintly
    // for(ram = ar.begin();ram!=ar.end();ram++){
    //     cout<<* ram<<" ";
    // }
    // for(ram = ar.cbegin();ram!=ar.cend();ram++){
    //     cout<<* ram<<" ";
    // }

    for(ram = ar.rbegin();ram !=ar.rend();ram++){
        cout<<* ram<<" ";
    }
    cout<<endl;
    for (ram = ar.rend(); ram != ar.rbegin();) {
        --ram; // move to the valid element
        cout << *ram << " ";
        }  
    return 0;
      

}
// if we write like (array <int , 6> :: const_iterator ram;)
 //this iterator can not update their value 