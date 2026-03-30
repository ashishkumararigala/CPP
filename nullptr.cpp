#include<iostream>
using namespace std;

int main(){
    int *pointer{};
    pointer=new int(4);
    if(pointer!=nullptr){
        cout<<"Print the value address: "<<pointer<<endl;
        cout<<"Print the value: "<<*pointer<<endl;
    }else{
        cout<<"Invalid address"<<endl;
    }
    int *pointer1{};
    if(pointer1){
        cout<<"Print the value address: "<<pointer1<<endl;
        cout<<"Print the value: "<<*pointer1<<endl;
    }else{
        cout<<"Invalid address"<<endl;
    }
    int *pointer2{};
    delete pointer2;
    nullptr;
    if(pointer2!=nullptr){
        cout<<"Print the value address: "<<pointer2<<endl;
        cout<<"Print the value: "<<*pointer2<<endl;
    }else{
        cout<<"Invalid address"<<endl;
    }
}
   