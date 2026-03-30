#include<iostream>
using namespace std;
//declaration
void say_age(int *age);

int main(){
    int age{23};
    cout<<"Age value before fn: "<<age<<" address: "<<&age<<endl;
    say_age(&age);//passbypointer
    cout<<"Age value after fn: "<<age<<" address: "<<&age<<endl;
}

//definition
void say_age(int *age){
    ++(*age);
    cout<<"Age: "<<*age<<" address: "<<age<<endl;
}