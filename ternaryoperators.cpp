#include <iostream>
using namespace std;

int main(){
    int a=99;
    int b=11;
    int max=(a>b)?a:b;
    cout<<"max is : "<<max<<endl;
    int age1=18;
    int age2=20;
    //using ternary operators
    int result=(age1>age2) ? age1:age2;
    cout<<result<<endl;
    //using boolean operator
    int older=age1>age2;
    if(older==true){
        cout<<"Age1 is Older"<<age1<<endl;
    }else{
        cout<<"Age2 is Older"<<age2<<endl;
    }
    //using regular operators
    if(age1>age2){
        cout<<"Age1 is Older"<<age1<<endl;
    }else{
        cout<<"Age2 is Older"<<age2<<endl;
    }
    
}