#include<iostream>
using namespace std;

int main(){
    //declaration and initailization
    int age=1;
    int *pointer=&age;
    cout<<"Sizeof Age(int): "<<sizeof(age)<<endl;
    cout<<"Sizeof Pointer: "<<sizeof(pointer)<<endl;//default sizeof pointer is 8
    cout<<"Age value: "<<age<<endl;
    cout<<"Address of age: "<<pointer<<endl;
    //assigning pointer to nullpointer which is 0
    int * pointer1=nullptr;
    cout<<"nullptr: "<<pointer1<<endl;
    int* pointer2{};
    cout<<"nullptr: "<<pointer2<<endl;
    int year=2020;
    //modifying the pointer2 
    pointer2=&year;
    cout<<"address of year: "<<pointer2<<endl;
    cout<<"value of year: "<<*pointer2<<endl;//Dereferencing a pointer
}