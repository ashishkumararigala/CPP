#include<iostream>
using namespace std;
int main(){

    //syntax
    [](){
        //statements;
    };

    //declaring a lamda function
    [](){
        cout<<"Hello"<<endl;
    };
    cout<<"program end"<<endl;

    //calling function directly
    [](){
        cout<<"Hello"<<endl;
    }();

    //calling lamda function with name
    auto func=[](){
        cout<<"Hello"<<endl;
    };
    func();

    //lamda function taking parameters
    [](int a,int b){
        cout<<"a+b: "<<a+b<<endl;
    }(2,3);

    [](double a,double b){
        cout<<"a+b: "<<a+b<<endl;
    }(12.5,39.7);
    
    auto func1=[](int a,int b){
        cout<<"a+b: "<<a+b<<endl;
    };
    func1(9,8);
    func1(5,4);

    auto func2=[](double a,double b){
        cout<<"a+b: "<<a+b<<endl;
    };
    func2(2.5,9.7);
    func2(14.7,62.8);

    cout<<"result a+b : "<<[](int a,int b){
        return a+b;
    }(6,8)<<endl;

    //explicitily return type
    auto result=[](double a,double b){
        return a+b;
    }(5.1,6.8);
    cout<<"result: "<<result<<endl;
    
    auto result1=[](double a,double b)-> int{
        return a+b;
    }(5.1,6.8);
    cout<<"result1: "<<result1<<endl;
}
    