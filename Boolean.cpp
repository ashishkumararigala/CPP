#include <iostream>

int main(){
    int var{503};//initialize and Declare
    std::cout<<"var: "<<var<<std::endl;
    var=3;//assign new value
    std::cout<<"new var: "<<var<<std::endl;

    auto var1{503u};//initialize and Declare
    std::cout<<"var1: "<<var1<<std::endl;
    var1=-3;//assign new value
    std::cout<<"new var1: "<<var1<<std::endl;

    float val{0.123f};//initialize and Declare
    std::cout<<"val: "<<val<<std::endl;
    val=0.3f;//assign new value
    std::cout<<"new val: "<<val<<std::endl;

    double val1{1.234};//initialize and Declare
    std::cout<<"val1: "<<val1<<std::endl;
    val1=2.345;//assign new value
    std::cout<<"new val1: "<<val1<<std::endl;

    long double val2{2.34l};//initialize and Declare
    std::cout<<"val2: "<<val2<<std::endl;
    val2=3.45l;//assign new value
    std::cout<<"new val2: "<<val2<<std::endl;

    std::cout<<std::boolalpha;
    bool value{true};
    std::cout<<"value: "<<value<<std::endl;
    value=false;
    std::cout<<"new value: "<<value<<std::endl;

}     