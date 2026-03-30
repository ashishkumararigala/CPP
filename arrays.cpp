#include<iostream>
using namespace std;

int main(){
    //'\0' must declare in the array as null termination otherwise it shows garbage values also
    char arr[5]={'N','A','M','E'};
    cout<<"arr : "<<arr<<endl;
    cout<<"size of arr : "<<sizeof(arr)<<endl;
    //declaration and initailization
    char message[5]={'N','A','M','E','\0'};
    cout<<"Message : "<<message<<endl;
    cout<<"size of Message : "<<sizeof(message)<<endl;
    //modification of message
    message[0]='A';
    cout<<"Modification Message : "<<message<<endl;
    //reading characters using loop
    char letters[3]={'a','k','a'};
    for(auto i:letters){
        cout<<"letters : "<<i<<endl;
    }
    cout<<"size of letters :"<<sizeof(letters)<<endl;
    //reading characters using loop without giving size
    char letters1[]={'a','k','a'};
    for(auto i:letters1){
        cout<<"letters1 : "<<i<<endl;
    }
    cout<<"size of letters1 :"<<sizeof(letters1)<<endl;
    //string literal                                                                          
    //group characters with double quotes and automatically it declares '\0' 
    char chat[]={"Hello"};
    cout<<"chat : "<<chat<<endl;
    cout<<"size of chat: "<<sizeof(chat)<<endl;
    char chat1[]={"Hello_world! Good Morning"};
    cout<<"chat1 : "<<chat1<<endl;
    cout<<"size of chat1: "<<sizeof(chat1)<<endl;
    //can't safely print out arrays other than characters
    int numbers[]={1,2,3,4,5};
    cout<<"numbers : "<<numbers<<endl;
    cout<<"size of numbers: "<<sizeof(numbers)<<endl;                  
}