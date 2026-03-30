#include <iostream>
using namespace std;

int main(){
    bool red=false;
    bool orange=false;
    bool green=true;
    bool police_stop=true;
    //if statemnent
    //nested if statement
    //if else statement
    if(red==true){
        cout<<"SIGNAL IS STOP"<<endl;
        if(orange==true){
            cout<<"PLEASE WAIT FOR GREEN SIGNAL"<<endl;
        }
    }
    if(green && police_stop){
        cout<<"SIGNAL IS MOVE"<<endl;
    }else{
        cout<<"CAUGHT BY POLICE"<<endl;
    }
}