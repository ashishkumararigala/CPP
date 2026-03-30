#include<iostream>
#include<cstring>
using namespace std;

int max(int a,int b){
    cout<<"int overloading: "<<endl;
    int result=(a>b)?a:b;
    return result;
}

double max(double a,double b){
    cout<<"double overloading: "<<endl;
    double result=(a>b)?a:b;
    return result;
}

double max(int a,double b){
    cout<<"int,double overloading: "<<endl;
    double result=(a>b)?a:b;
    return result;
}

double max(double a,int b){
    cout<<"double,int overloading: "<<endl;
    double result=(a>b)?a:b;
    return result;
}

string_view max(string_view a,string_view b){
    cout<<"string overloading: "<<endl;
    string_view result=(a>b)?a:b;
    return result;
}

int main(){
    max(3,4);
    max(3.0,4.0);
    max(3,4.0);
    max(3.0,4);
    max("ashish","kumar");
}
    