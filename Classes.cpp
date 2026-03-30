#include<iostream>
using namespace std;
//class
class cylinder{
    //variables
    public:
        const double pi{3.1415926535897932384626433832795};
        double radius{1};
        double height{1};
    //functions/methods
    public:
        double volume(){
            return pi*radius*radius*height;
        }
};

int main(){
    //creating objects
    cylinder cylinder1;//cylinder1->obj 1
    cout<<"cylinder1 volume: "<<cylinder1.volume()<<endl;
    cylinder cylinder2;//cylinder2->obj 2
    //modifying variables
    cylinder2.radius=5;
    cylinder2.height=10;
    cout<<"cylinder2 volume: "<<cylinder2.volume()<<endl;

}