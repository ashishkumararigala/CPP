#include <iostream>
#include <iomanip>

int main(){
//declaring and initializing variables
float number1{0.123456789f};//precision 7
double number2{0.123456789};//precision 15
long double number3{0.123456789l};//precision >15

//printing the sizes
std::cout<<"float number1: "<<number1<<" size of float number1: "<<sizeof(number1)<<std::endl;
std::cout<<"double number2: "<<number2<<" size of double number2: "<<sizeof(number2)<<std::endl;
std::cout<<"long double number3: "<<number3<<" size of long double number3: "<<sizeof(number3)<<std::endl;

//set precisions
std::cout<<std::setprecision(20);
std::cout<<"float number1: "<<number1<<std::endl;
std::cout<<"double number2: "<<number2<<std::endl;
std::cout<<"long double number3: "<<number3<<std::endl;
//narrowing conversion automatically done when it has more values than precision
float number4{123456789.0123456789f};
std::cout<<"after narrowing conversion float number4: "<<number4<<std::endl;
double number5{123456789.0123456789};
std::cout<<"after narrowing conversion double number5: "<<number5<<std::endl;
long double number6{123456789.0123456789l};
std::cout<<"after narrowing conversion long double number6: "<<number6<<std::endl;
   
    //float
  
    float float1{0.123456789f};// <-braces initailization
    float float2(0.123456789f);// <-functional initialization
    float float3=0.123456789f;// <-assignment initialization
    float float4{};// it takes 0
    float float5=float4/0;// it shows result as nan
    float float6=5.3/0;//it gives +infinity or -infinity based on other value
    
    std::cout<<"float1 value: "<<float1<<" size of float1: "<<sizeof(float1)<<std::endl;
    std::cout<<"float2 value: "<<float2<<" size of float2: "<<sizeof(float2)<<std::endl;
    std::cout<<"float3 value: "<<float3<<" size of float3: "<<sizeof(float3)<<std::endl;
    std::cout<<"float4 value: "<<float4<<" size of float4: "<<sizeof(float4)<<std::endl;
    std::cout<<"float5 value: "<<float5<<" size of float5: "<<sizeof(float5)<<std::endl;
    std::cout<<"float6 value: "<<float6<<" size of float6: "<<sizeof(float6)<<std::endl;

}