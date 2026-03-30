#include<iostream>
#include<cstring>
using namespace std;
//declarations

//str_max
void str_max(const string &input1,string input2,string &output){
    if(input1>input2){
        output=input1;
    }else{
        output=input2;
    }
}
//int_max
void int_max(int num1,int num2,int &output1){
    if(num1>num2){
        output1=num1;
    }else{
        output1=num2;
    }
}
//Double_max
void double_max(double number1,double number2,double *output2){
    if(number1>number2){
        *output2=number1;
    }else{
        *output2=number2;
    }
}

int main(){
    //str_max()
    string output;
    str_max("ashish","kumar",output);
    cout<<"str_max: "<<output<<endl;
    //int_max()
    int output1;
    int_max(50,10,output1);
    cout<<"int_max: "<<output1<<endl;
    //double_max()
    double output2;
    double_max(55.5,99.9,&output2);
    cout<<"double_max: "<<output2<<endl;
}
    