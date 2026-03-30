#include<iostream>
using namespace std;

//noinputs
void msg(){
    cout<<"Hello World"<<endl;
    return;
}

//bar
void entrybar(int age){
    if(age>18){
        cout<<"You are "<<age<<" ,Eligible please enter to the bar"<<endl;
    }else{
        cout<<"Not Eligible, You are too young"<<endl;
    }
    return;
}

//max
int max(int number1,int number2){
    if(number1>number2)
        return number1;
    else
        return number2;
}

//luckynumber
int luckynumber(){
    return 99;
}

//incrementmultiply
int result=0;
int incrementmultiply(int num1,int num2){
    cout<<"modified fn inside num1: "<<num1<<endl;
    cout<<"modified fn inside num2: "<<num2<<endl;
    result=((++num1)*(++num2));
    cout<<"modified fn outside num1: "<<num1<<endl;
    cout<<"modified fn outside num2: "<<num2<<endl;
    return result;
}



int main(){
    //msg()
    msg();

    //entrybar()
    entrybar(23);

    //max()
    int result=max(99,11);
    cout<<"max: "<<result<<endl;
    int x{55};
    int y{33};
    int result1=0;
    result1=max(x,y);
    cout<<"max: "<<result1<<endl;

    //luckynumber()
    int result2{};
    result2=luckynumber();

    //incrementmultiply()
    int num1=8;
    int num2=9;
    cout<<"modified inside num1: "<<num1<<endl;
    cout<<"modified inside num2: "<<num2<<endl;
    incrementmultiply(num1,num2);
    cout<<"modified outside num1: "<<num1<<endl;
    cout<<"modified outside num2: "<<num2<<endl;


}