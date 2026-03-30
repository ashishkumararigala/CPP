#include<iostream>
#include<cstring>
using namespace std;
//declarations

//values
int values(int num1,int num2){
    int result1=num1+num2;
    cout<<"address: "<<&result1<<endl;
    return result1;
}
//strings
string strings(string input1,string input2){
    string result=input1+input2;
    cout<<"Address: "<<&result<<endl;
    return result;
}

int main(){

    int result1=values(30,40);//In values, result have duplicate copies and contains different address
    cout<<"Result: "<<result1<<endl;
    cout<<"Address: "<<&result1<<endl;

    string result=strings("Hello","World");//In Strings,the compiler notices the string results are same and contains same address
    cout<<"Result: "<<result<<endl;
    cout<<"Address: "<<&result<<endl;

}
    