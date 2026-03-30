#include<iostream>
using namespace std;
class cylinder{
    public:
    //constructors
        cylinder(){
            radius=5;
            height=10;
        }
        cylinder(double radius1,double height1){
            radius=radius1;
            height=height1;
        }
    //functions
        double volume(){
            return pi*radius*radius*height;
        }
    private:
    //variables
        const double pi{3.1415926535897932384626433832795};
        double radius{1};
        double height{1};
};

int main(){
    //objects
    cylinder cylinder1(10,20);
    cout<<"cylinder1 volume: "<<cylinder1.volume()<<endl;
}