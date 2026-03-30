#include<iostream>
using namespace std;

int main(){
    //while loop
    int i=0;
    const size_t n=10;
    while(i<n){
        cout<<i<<" - Happy"<<endl;
        i++;
    }
    cout<<".....loop ends....."<<endl;

    //Dowhile loop
    int j=0;
    size_t k=5;
    do{
        cout<<" - Friend"<<endl;
        j++;
    }while(j<k);
    cout<<".....loop ends.....";
}