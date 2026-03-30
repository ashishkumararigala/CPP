#include<iostream>
#include<cstring>
using namespace std;

int main(){
    //strlen
    const char message[]{"This is Ashish Kumar"};
    const char *message1 {"This is Ashish Kumar"};
    cout<<"sizeof(message): "<<sizeof(message)<<endl;//sizeof includes nullcharacter also
    cout<<"strlen(message): "<<strlen(message)<<endl;//strlen don't include nullcharacter
    cout<<"sizeof(message1): "<<sizeof(message1)<<endl;//this gives pointer size=8
    cout<<"strlen(message1): "<<strlen(message1)<<endl;//this gives pointer contains characters size=20
    cout<<"............................................"<<endl;
    //strcmp
    const char* str1{"abd"};
    const char* str2{"abc"};
    const char* str3{"abd"};
    char str4[]{"abe"};
    char str5[]{"abc"};
    char str6[]{"abe"};
    cout<<"strcmp "<<str1<<" , "<<str2<<" : "<<strcmp(str1,str2)<<endl;//1
    cout<<"strcmp "<<str2<<" , "<<str3<<" : "<<strcmp(str2,str3)<<endl;//-1
    cout<<"strcmp "<<str1<<" , "<<str3<<" : "<<strcmp(str1,str3)<<endl;//0
    cout<<"strcmp "<<str4<<" , "<<str5<<" : "<<strcmp(str4,str5)<<endl;//1
    cout<<"strcmp "<<str5<<" , "<<str6<<" : "<<strcmp(str5,str6)<<endl;//-1
    cout<<"strcmp "<<str4<<" , "<<str6<<" : "<<strcmp(str4,str6)<<endl;//0
    cout<<"............................................"<<endl;
    //strncmp
    char str7[]{"abcdeopoirop"};
    char str8[]{"abcdejangakj"};
    int n=5;
    cout<<"strcmp "<<str7<<" , "<<str8<<" , "<<n<<" : "<<strncmp(str7,str8,n)<<endl;
    n=6;
    cout<<"strcmp "<<str7<<" , "<<str8<<" , "<<n<<" : "<<strncmp(str7,str8,n)<<endl;
    cout<<"............................................"<<endl;
    //strchr
    const char *source{"This is The place"};
    char target='T';
    const char* result=source;
    int i=0;
    while((result=strchr(result,target)) != nullptr){
        cout<<"Found '"<<target<<"' starting at: "<<result<<endl;
        result++;
        i++;
    }
    cout<<"iterations: "<<i<<endl;
    cout<<"............................................"<<endl;
    //strrchr
    char input[]="My Program is in C++";
    char* output=strrchr(input,' ');
    if(output)
        cout<<output+1<<endl;//+1 because we want to start printing past the charcter found by std::strrchr
}