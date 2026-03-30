#include<iostream>
using namespace std;

int main(){
    const char * message="Hello World!";
    cout<<"message: "<<message<<endl;
    cout<<"*message: "<<*message<<endl;
    char str='a';
    cout<<"str: "<<str<<endl;
    char *ptr=&str;
    cout<<"ptr: "<<ptr<<endl;
    cout<<"*ptr: "<<*ptr<<endl;
    str='b';
    cout<<"str=c : "<<str<<endl;
    *ptr='c';
    cout<<"*ptr=d : "<<*ptr<<endl;
    char msg[]={"Hello world"};
    cout<<"msg: "<<msg<<endl;
    msg[0]='b';
    cout<<"modified msg: "<<msg<<endl;
}