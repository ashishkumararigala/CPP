#include<iostream>
#include<concepts>
using namespace std;


template <typename T>
concept tinytype=requires (T t){
    sizeof(T)<=4;//simple requirement
    requires sizeof(T)<=4;//nested requirement

};
//compound requirement
template <typename T>
concept addable=requires(T a,T b){
    {a+b}->convertible_to<int>;
};
tinytype auto add(tinytype auto a,tinytype auto b){
    return a+b;
}


int main(){
    char x=1;
    char y=2;
    auto result=add(x,y);
    cout<<"Result: "<<result<<endl;
    cout<<"Sizeofresult: "<<sizeof(result)<<endl;
}