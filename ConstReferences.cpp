#include<iostream>
using namespace std;

int main(){
    //declare and reference
    int int_data=12;
    const int& const_refer=int_data;
    cout<<"int_data: "<<int_data<<endl;
    cout<<"Const_refer: "<<const_refer<<endl;
    //const_refer=20;
    //cout<<"modified Const_refer: "<<const_refer<<endl;
    const int* const_ptr=&int_data;
    cout<<"Const_ptr: "<<const_ptr<<endl;
    //const_ptr=50;
    //cout<<"modifiedConst_ptr: "<<const_ptr<<endl;
}