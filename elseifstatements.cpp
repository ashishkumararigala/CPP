#include <iostream>
using namespace std;

int main(){
    const int pencil=5;
    const int pen=8;
    const int marker=10;
    const int sketch=12;

    int tool=pencil;

    if(tool==pencil){
        cout<<"Tool is Pencil"<<endl;
    }
    else if(tool==pen){
        cout<<"Tool is Pen"<<endl;
    }
    else if(tool==marker){
        cout<<"Tool is Marker"<<endl;
    }
    else if(tool==sketch){
        cout<<"Tool is Sketch"<<endl;
    }
    cout<<"Moved on"<<endl;
}