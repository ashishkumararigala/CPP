#include<iostream>
#include<concepts>
using namespace std;

//syntax1
template <typename t>
requires integral<t>
t add(t a,t b){
    return a+b;
}

//syntax2
template <integral t>
t add(t a,t b){
    return a+b;
}

//syntax3
auto add(integral auto a,integral auto b){
    return a+b;
}

//syntax4
template <typename t>
t add(t a,t b)requires integral<t>{
    return a+b;
}

int main(){
    int c=3;
    int d=5; 
    auto result1=add(c,d);
    cout<<"Result1: "<<result1<<endl;
}
    