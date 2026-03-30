#include<iostream>
using namespace std;

int main(){
    int *pointer=new int[1000000000000000000];//new fails
    for(size_t i=0;i<1000000000000000000;i++){
        cout<<pointer[1000000000000000000]<<endl;
    }
    //exception
    for(size_t i=0;i<10;i++){
        try{
            int *pointer1=new int[1000000000000000000];
        }catch(exception&ex){
            cout<<"caught exception ourselves:"<<ex.what()<<endl;
        }
    }
    //nothrow
    int *pointer2=new(nothrow) int[1000000000000000];
    for(size_t i=0;i<10;i++){
        if(pointer2==nullptr){
            cout<<"memory allocation failed"<<endl;
        }else{
            cout<<"memory allocation success"<<endl;
        }
    }
}
   