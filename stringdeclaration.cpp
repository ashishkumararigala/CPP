#include<iostream>
#include<string>
using namespace std;

int main(){
    string name;//empty string
    string message{"Good Morning"};//Good Morning->string literal
    string message1{message};//Good Morning
    string cat_msg{message,4};// Morning
    string concat_msg{"Hello, How are you",5};//Hello
    string multiple_msg(3,'a');//aaa
    string multiple_msg1{3,'a'};//aaa
    string cpy_msg{message,5,7};//Moring
    cout<<"name: "<<name<<endl;
    cout<<"message: "<<message<<endl;
    cout<<"message1: "<<message1<<endl;
    cout<<"cat_msg: "<<cat_msg<<endl;
    cout<<"concat_msg: "<<concat_msg<<endl;
    cout<<"multiple_msg: "<<multiple_msg<<endl;
    cout<<"multiple_msg1: "<<multiple_msg1<<endl;
    cout<<"cpy_msg: "<<cpy_msg<<endl;
}