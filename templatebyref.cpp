#include<iostream>
#include<string>
using namespace std;

template <typename t>t maximum(t a,t b);//By Value
template <typename t>t maximum1(const t& a,const t& b);//by Reference

int main(){
    int a=3;
    int b=5;
    cout<<"outside before fn &a: "<<&a<<endl;
    auto result=maximum(a,b);
    auto result1=maximum1(a,b);
    cout<<"outside after fn &a: "<<&a<<endl;
    cout<<"Result: "<<result<<endl;
    cout<<"Result1: "<<result1<<endl;

}
//by value
template <typename t>t maximum(t a,t b){
    cout<<"(by value) inside &a: "<<&a<<endl;
    return (a>b)?a:b;
}
//by reference
template <typename t>t maximum1(const t& a,const t& b){
    cout<<"(by reference) inside &a: "<<&a<<endl;
    return (a>b)?a:b;
}