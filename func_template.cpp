#include<iostream>
#include<string>
using namespace std;

//blueprint
template <typename t>
t maximum(t a,t b){
    return (a>b)?a:b;
}

int main(){
    int c=3;
    int d=5;
    double e=4.8;
    double f=7.5;
    string g="hello";
    string h="ashish";
    long long int i=32;
    long long int j=99; 
    auto result1=maximum(c,d);
    cout<<"Result1: "<<result1<<endl;
    auto result2=maximum(e,f);
    cout<<"Result2: "<<result2<<endl;
    auto result3=maximum(g,h);
    cout<<"Result3: "<<result3<<endl;
    auto result4=maximum(i,j);
    cout<<"Result4: "<<result4<<endl;
}
    