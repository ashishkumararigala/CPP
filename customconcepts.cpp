#include<iostream>
#include <type_traits>
#include<concepts>
#include<cstring>
using namespace std;

//rename integral concept
template <typename t>
concept integers= integral<t>;
auto add(integers auto a,integers auto b){
    return a+b;
}

//multiply custom concept
template <typename t>
concept multiply=requires(t a,t b){
    a*b;
};
template <typename t>
requires multiply<t>
t multi(t a,t b){
    return a*b;
}

//increment custom concept
template <typename t>
concept increment=requires(t a){
    a++;
    a+=1;
    ++a;
};
template <typename t>
requires increment<t>
t incre(t a){
    return ++a;
}

//string max custom concept
template <typename t>
concept string_maximum=requires(t a,t b){
    (a>b)?a:b;
};
template <typename t>
requires string_maximum<t>
t str_max(t a,t b){
    return (a>b)?a:b;
}

int main(){
    int c=3;
    int d=5;
    auto result=add(c,d);
    cout<<"Result: "<<result<<endl; 
    auto result1=multi(c,d);
    cout<<"Result1: "<<result1<<endl;
    int result2=incre(c);
    cout<<"Result2: "<<result2<<endl;
    string x="hello";
    string y="world";
    string result3=str_max(x,y);
    cout<<"Result3: "<<result3<<endl;
}
    