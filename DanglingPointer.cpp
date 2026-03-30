#include<iostream>
using namespace std;

int main(){
    int *pointer;
    cout<<"pointer : "<<pointer<<endl;
    //cout<<"*pointer : "<<*pointer<<endl;//problem1

    int *pointer2=new int(100);
    cout<<"pointer : "<<pointer2<<endl;
    cout<<"*pointer : "<<*pointer2<<endl;
    delete pointer2;
    cout<<"deleted pointer2 : "<<pointer2<<endl;
    cout<<"deleted *pointer2 : "<<*pointer2<<endl;//problem2

    int *pointer3=new int(100);//master pointer
    int *pointer4=pointer3;//slave pointer
    cout<<"pointer3 : "<<pointer3<<endl;
    cout<<"*pointer3 : "<<*pointer3<<endl;
    cout<<"pointer4 : "<<pointer4<<endl;
    cout<<"*pointer4 : "<<*pointer4<<endl;
    delete pointer3;
    cout<<"pointer3 : "<<pointer3<<endl;
    cout<<"*pointer3 : "<<*pointer3<<endl;
    cout<<"deleted pointer4 : "<<pointer4<<endl;
    cout<<"deleted *pointer4 : "<<*pointer4<<endl;//problem3

    int *pointer5{};
    int *pointer6=new int(10);//solution is to declare and initailize at the same time
    if(pointer6!=nullptr){
        cout<<"pointer6: "<<*pointer6<<endl;
    }

    int *pointer7=new int(100);//master pointer
    int *pointer8=pointer7;//slave pointer
    cout<<"pointer7 : "<<pointer7<<"-"<<"*pointer7 : "<<*pointer7<<endl;
    cout<<"pointer8 : "<<pointer8<<"-"<<"*pointer8 : "<<*pointer8<<endl;
    delete pointer7;
    pointer7=nullptr;//solution is reset the pointer
    if(pointer7!=nullptr){
        cout<<"pointer7 : "<<pointer7<<"-"<<"*pointer7 : "<<*pointer7<<endl;
    }

    int *pointer9=new int(100);//master pointer
    int *pointer10=pointer9;//slave pointer
    cout<<"pointer9 : "<<pointer9<<"-"<<"*pointer9 : "<<*pointer9<<endl;
    cout<<"pointer10 : "<<pointer10<<"-"<<"*pointer10 : "<<*pointer10<<endl;
    delete pointer9;
    pointer9=nullptr;//solution is reset the pointer
    if(pointer9!=nullptr){
        cout<<"pointer9 : "<<pointer9<<"-"<<"*pointer9 : "<<*pointer9<<endl;
    }else{
        cerr<<"Warning: Invalid pointer"<<endl;//prevent from crash,use error message
    }
}
   