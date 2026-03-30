#include <iostream>
using namespace std;

const int pencil=5;
const int pen=8;
const int marker=10;
const int sketch=12;
const int circle=14;
const int rectangle=16;
const int square=18;

int main(){

    int tool=circle;
    switch(tool)
    {
        case pencil:{
            cout<<"Active Tool is Pencil"<<endl;
        }
        break;

        case pen:{
            cout<<"Active Tool is Pen"<<endl;
        }
        break;

        case marker:{
            cout<<"Active Tool is Marker"<<endl;
        }
        break;

        case sketch:{
            cout<<"Active Tool is Sketch"<<endl;
        }
        break;

        case circle:
        case rectangle:
        case square:{
            cout<<"Drawing Shapes"<<endl;
        }
        break;

        default:{
            cout<<"Unknown Tool"<<endl;
        }
        break;
    }
    cout<<"Moved on"<<endl;
}