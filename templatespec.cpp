#include<iostream>
#include<cstring>
using namespace std;

//template function
template <typename t>t maximum(t a,t b){
    cout<<"By value "<<endl;
    return (a>b)?a:b;
}
//template specailization
template < >
const char* maximum<const char*>(const char* a,const char* b){
    return (strcmp(a,b)>0)?a:b;
}

int main(){
    const char* a="world";
    const char* b="hello";
    auto result=maximum(a,b);
    cout<<"Result: "<<result<<endl;
}