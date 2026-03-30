#include<iostream>
using namespace std;

//declarations
int max(int number1,int number2);//max
int min(int number1,int number2);//min
int incrementmultiply(int num1,int num2);//incrementmultiply

int main(){
    //max()
    int result1=max(50,10);
    cout<<"max: "<<result1<<endl;
    //min()
    int result2=max(50,10);
    cout<<"min: "<<result2<<endl;
    //incrementmultiply()
    int result3=incrementmultiply(5,6);
    cout<<"incrementmultiply: "<<result3<<endl;
}

//definitions
//max
int max(int number1,int number2){
    if(number1>number2)
        return number1;
    else
        return number2;
}

//min
int min(int number1,int number2){
    if(number1<number2)
        return number1;
    else
        return number2;
}

//incrementmultiply
int incrementmultiply(int num1,int num2){
    int result=((++num1)*(++num2));
    return result;
}
    