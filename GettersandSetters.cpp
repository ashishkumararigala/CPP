#include <iostream>
using namespace std;

class cylinder{
    public:
        //default constructor
        cylinder()=default;
        //constructor
        cylinder(double radius,double height){
            base_radius=radius;
            base_height=height;
        }
        //function
        double volume(){
            return pi*base_radius*base_radius*base_height;
        }
        //gettersandsetters
        double get_radius_param(){
            return base_radius;
        }
        double get_height_param(){
            return base_height;
        }
        void set_radius_param(double radius1){
            base_radius=radius1;
        }
        void set_height_param(double height1){
            base_height=height1;
        }
    private:
        //variables
        const double pi{3.1416};
        double base_radius{1};
        double base_height{10};
};

int main(){
    cylinder cylinder1;// -> obj1
    cout<<"radius: "<<cylinder1.get_radius_param()<<endl;
    cout<<"height: "<<cylinder1.get_height_param()<<endl;
    cout<<"volume of cylinder1: "<<cylinder1.volume()<<endl;
    cylinder1.set_radius_param(1);
    cylinder1.set_height_param(100);
    cout<<"modified volume of cylinder1: "<<cylinder1.volume()<<endl;
    cylinder cylinder2(1,1000);//-> obj2
    cout<<"volume of cylinder2: "<<cylinder2.volume()<<endl;
}