#include<iostream>
using namespace std;

int main(){
    int number{22};//stack
    int *p_number=&number;
    cout<<"number: "<<number<<endl;
    cout<<"&number: "<<&number<<endl;
    cout<<"p_number: "<<p_number<<endl;
    cout<<"*p_number: "<<*p_number<<endl;

    int *p_number1; //uninitailized pointer,contains junk address
    int number1 {12};
    p_number1=&number1; //make it pointer to a valid address
    cout<<" modified *p_number1: "<<*p_number1<<endl;
    cout<<"modified p_number1: "<<p_number1<<endl;
    //dynamic heap memory
    int *pointer{};
    pointer=new int;
    *pointer=77;//writting into dynamically allocated memory
    cout<<"*pointer : "<<*pointer<<endl;
    //return memory to os
    delete pointer;
    pointer=nullptr;

    //initailize some int pointers by dynamaically heap memory
    int *pointer1{new int};
    int *pointer2{new int(80)};
    int *pointer3{new int(100)};
    cout<<"pointer1: "<<pointer1<<endl;
    cout<<"*pointer1: "<<*pointer1<<endl;
    cout<<"pointer2: "<<pointer2<<endl;
    cout<<"*pointer2: "<<*pointer2<<endl;
    cout<<"pointer3: "<<pointer3<<endl;
    cout<<"*pointer3: "<<*pointer3<<endl;
    delete pointer1;
    pointer1=nullptr;
    delete pointer2;
    pointer2=nullptr;
    delete pointer3;
    pointer3=nullptr;

    pointer1=new int(10);
    cout<<"modified reused pointer1: "<<pointer1<<endl;
    cout<<"modified reused *pointer1: "<<*pointer1<<endl;
    delete pointer1;
    //delete pointer1; don't do delete twice it will crush the program and stop
    pointer1=nullptr;
    cout<<"Program done successfully"<<endl;
}