#include <iostream>
#include <cmath> 

int main(){
    
    short int a=10;
    short int b=20;
    char c=1;
    char d=2;
    std::cout<<"Size of short a : "<<sizeof(a)<<std::endl;
    std::cout<<"Size of short b : "<<sizeof(b)<<std::endl;
    std::cout<<"Size of char c : "<<sizeof(c)<<std::endl;
    std::cout<<"Size of char d : "<<sizeof(d)<<std::endl;

    auto result1=a+b;
    auto result2=c+d;
    std::cout<<"result1 : "<<sizeof(result1)<<std::endl;
    std::cout<<"result2 : "<<sizeof(result2)<<std::endl;

}     