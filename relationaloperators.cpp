#include <iostream>

int main(){
    
   int number1=10;
   int number2=25;

   std::cout<<"number1: "<<number1<<std::endl;
   std::cout<<"number2: "<<number2<<std::endl;

   std::cout<<std::boolalpha;
   std::cout<<"Is number1<number2 : "<<(number1<number2)<<std::endl;
   std::cout<<"Is number1>number2 : "<<(number1>number2)<<std::endl;
   std::cout<<"Is number1<=number2 : "<<(number1<=number2)<<std::endl;
   std::cout<<"Is number1>=number2 : "<<(number1>=number2)<<std::endl;
   std::cout<<"Is number1==number2 : "<<(number1==number2)<<std::endl;
   std::cout<<"Is number1!=number2 : "<<(number1!=number2)<<std::endl;
}