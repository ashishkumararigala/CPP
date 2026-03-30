#include<iostream>
using namespace std;

int main(){
    //declare and reference
    int int_data=12;
    int& refer_int_data=int_data;
    int* pointer_int_data=&int_data;

    //reading
    cout<<"int_data: "<<int_data<<endl;
    cout<<"refer_int_data: "<<refer_int_data<<endl;
    cout<<"&refer_int_data: "<<&refer_int_data<<endl;
    cout<<"pointer_int_data: "<<pointer_int_data<<endl;
    cout<<"*pointer_int_data: "<<*pointer_int_data<<endl;
    cout<<".................."<<endl;

    int new_int_data=99;
    refer_int_data=new_int_data;
    cout<<"int_data: "<<int_data<<endl;
    cout<<"refer_int_data: "<<refer_int_data<<endl;
    cout<<"&refer_int_data: "<<&refer_int_data<<endl;
    cout<<"pointer_int_data: "<<pointer_int_data<<endl;
    cout<<"*pointer_int_data: "<<*pointer_int_data<<endl;
    cout<<"..................."<<endl;

    pointer_int_data=&new_int_data;
    cout<<"int_data: "<<int_data<<endl;
    cout<<"refer_int_data: "<<refer_int_data<<endl;
    cout<<"&refer_int_data: "<<&refer_int_data<<endl;
    cout<<"pointer_int_data: "<<pointer_int_data<<endl;
    cout<<"*pointer_int_data: "<<*pointer_int_data<<endl;
    cout<<"..................."<<endl;

    *pointer_int_data=55;
    cout<<"int_data: "<<int_data<<endl;
    cout<<"refer_int_data: "<<refer_int_data<<endl;
    cout<<"&refer_int_data: "<<&refer_int_data<<endl;
    cout<<"pointer_int_data: "<<pointer_int_data<<endl;
    cout<<"*pointer_int_data: "<<*pointer_int_data<<endl;
    cout<<"..................."<<endl;

}