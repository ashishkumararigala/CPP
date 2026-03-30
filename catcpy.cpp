#include<iostream>
#include<cstring>
using namespace std;

int main(){
    //strcat
    //strcpy
    //strlen
    
    //using arrays
    char src[]="Hello world, ";
    char dest[]="Welcome to my world";
    char cpy[]={50};
    cout<<"concatination: "<<strcat(src,dest)<<endl;
    cout<<"copy: "<<strcpy(cpy,src)<<endl;

    //dynamic heap memory using pointers
    char* dest1=new char[30]{'H','I','\0'};
    char* src1=new char[30]{'M','Y','F','R','I','E','N','D','\0'};
    char* copy1=new char[30]{};
    cout<<"size of dest1: "<<strlen(dest1)<<endl;
    cout<<"size of src1: "<<strlen(src1)<<endl;
    cout<<"strcat,concatination: "<<strcat(dest1,src1)<<endl;
    cout<<"size of dest1: "<<strlen(dest1)<<endl;
    cout<<"size of copy1: "<<strlen(copy1)<<endl;
    cout<<"copy: "<<strcpy(copy1,dest1)<<endl;
    cout<<"size of copy1: "<<strlen(copy1)<<endl;

    char* dst1=new char[30]{'H','I','\0'};
    char* sc1=new char[30]{'M','Y','F','R','I','E','N','D','\0'};
    char* cpy1=new char[30]{};
    cout<<"size of dst1: "<<strlen(dst1)<<endl;
    cout<<"size of sc1: "<<strlen(sc1)<<endl;
    cout<<"strncat,concatination: "<<strncat(dst1,sc1,5)<<endl;
    cout<<"size of dst1: "<<strlen(dst1)<<endl;
    cout<<"size of cpy1: "<<strlen(cpy1)<<endl;
    cout<<"cpy: "<<strncpy(cpy1,dst1,3)<<endl;
    cout<<"size of cpy1: "<<strlen(cpy1)<<endl;
    //strncat
    char* dest2=new char[30]{"HI,"};
    char* src2=new char[30]{"MY FRIEND"};
    cout<<"concatination: "<<strncat(dest2,src2,2)<<endl;
    //strncpy
    char* src3=new char[30]{"MY FRIEND"};
    char* copy3=new char[30]{};
    cout<<"copy: "<<strncpy(copy3,src3,6)<<endl;
}