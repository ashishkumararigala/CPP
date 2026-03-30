#include "constants.h"
class cylinder{
    public:
        //default constructor
        cylinder()=default;
        //constructor
        cylinder(double radius,double height);
        //function
        double volume();
        //gettersandsetters
        double get_radius_param();
        double get_height_param();
        void set_radius_param(double radius1);
        void set_height_param(double height1);
    private:
        //variables
        
        double base_radius{1};
        double base_height{10};
};