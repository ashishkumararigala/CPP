#include<iostream>
#include<concepts>
#include <typeinfo>
using namespace std;

template <typename T>
concept Tinytype=requires(T t){
    sizeof(T)<=4;
    requires sizeof(T)<=4;
};
template <typename T>
//requires integral<T> || floating_point<T>
requires integral<T> && Tinytype<T>

T add(T a,T b){
    return a+b;
}

int main(){
    int x=4.1;
    int y=6.9;//only int,char satisfies
    auto result=add(x,y);
    cout<<"result: "<<result<<endl;
    cout<<"sizeofresult: "<<sizeof(result)<<endl;
    cout<<"type_identity_t: "<<typeid(result).name()<<endl;
}