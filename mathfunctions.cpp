#include <iostream>
#include<cmath>

int main(){
    
    double a=12.34;
    //floor
    std::cout<<"Floor value of  "<<a<<" is : "<<std::floor(a)<<std::endl;
    //ceil
    std::cout<<"Ceil value of  "<<a<<" is : "<<std::ceil(a)<<std::endl;
    //abs
    int b=-1234;
    int c=123;
    std::cout<<"Absolute value of  "<<b<<" is : "<<std::abs(b)<<std::endl;
    std::cout<<"Absolute value of  "<<c<<" is : "<<std::abs(c)<<std::endl;
    //exp e^value
    double f=10;
    std::cout<<"Exponential value of  "<<f<<" is : "<<std::exp(f)<<std::endl;
    std::cout<<"Exponential value of 10.5 is : "<<std::exp(10.5)<<std::endl;
    //pow 3^4
    std::cout<<"3 power 4 value is : "<<std::pow(3,4)<<std::endl;
    std::cout<<"3.1 power 4.5 value is : "<<std::pow(3.1,4.5)<<std::endl;
    //log ->reverse of pow
    std::cout<<"using log with the result of pow :"<<std::log(81)<<std::endl;
    std::cout<<"using log2 with the result of pow :"<<std::log2(81)<<std::endl;
    std::cout<<"using log10 with the result of pow :"<<std::log10(81)<<std::endl;
    std::cout<<"log of 81 value is : "<<std::log(81)<<std::endl;
    std::cout<<"log2 base to 81 value is : "<<std::log2(81)<<std::endl;
    std::cout<<"log10 base to 81 value is : "<<std::log10(81)<<std::endl;
    std::cout<<"log10 base to 10000  :"<<std::log10(10000)<<std::endl;
    //sqrt
    std::cout<<"sqrt of 16 : "<<std::sqrt(16)<<std::endl;
    //round
    std::cout<<"3.49 round to : "<<std::round(3.49)<<std::endl;
    std::cout<<"3.99 round to : "<<std::round(3.99)<<std::endl;
}