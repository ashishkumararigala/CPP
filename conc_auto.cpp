#include<iostream>
#include<concepts>
#include<typeinfo>
using namespace std;

floating_point auto add(floating_point auto a,floating_point auto b){
    return a+b;
}
integral auto add1(integral auto a,integral auto b){
    return a+b;
}

int main(){
    auto x=1.1;//it takes only float values 
    auto y=4.9;//it takes only float values 
    floating_point auto result=add(x,y);//the result must be a floating_point
    cout<<"result: "<<result<<endl;
    cout<<"sizeofresult: "<<sizeof(result)<<endl;
    cout<<"typeofresult: "<<typeid(result).name()<<endl;
    cout<<"...................................."<<endl;
    auto p=1;//it takes only integer values 
    auto q=4;//it takes only integer values 
    integral auto result1=add1(p,q);//the result must be an integer
    cout<<"result1: "<<result1<<endl;
    cout<<"sizeofresult1: "<<sizeof(result1)<<endl;
    cout<<"typeofresult1: "<<typeid(result1).name()<<endl;
}