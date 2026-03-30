#include<iostream>
using namespace std;
int main(){

//calling by value,it contains copy value
int a=11;
int b=22;
auto func=[=](){
    cout<<"inside fn a: "<<a<<" address: "<<&a<<endl;
};
for(size_t i=0;i<5;i++){
    cout<<"outside fn a: "<<a<<" address: "<<&a<<endl;
    func();
    ++a;
}
cout<<"................................."<<endl;

//calling by reference,it contains original value
a=33;
auto func1=[&](){
    cout<<"inside fn a: "<<a<<" address: "<<&a<<endl;
};
for(size_t i=0;i<5;i++){
    cout<<"outside fn a: "<<a<<" address: "<<&a<<endl;
    func1();
    ++a;
}
}
    