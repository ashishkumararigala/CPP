#include "cylinder.h"
//constructor
cylinder::cylinder(double radius,double height){
    base_radius=radius;
    base_height=height;
}
//function
double cylinder::volume(){
    return pi*base_radius*base_radius*base_height;
}
//GettersAndSetters
double cylinder::get_radius_param(){
    return base_radius;
}
double cylinder::get_height_param(){
    return base_height;
}
void cylinder::set_radius_param(double radius1){
    base_radius=radius1;
}
void cylinder::set_height_param(double height1){
    base_height=height1;
}