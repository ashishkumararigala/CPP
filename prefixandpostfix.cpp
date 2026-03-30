#include <iostream>

int main(){
    
    //reguler increment and decrement
    int value=5;
    std::cout<<"value: "<<value<<std::endl;
    value=value+1;
    std::cout<<"regular increment value: "<<value<<std::endl;
    int value1=5;
    std::cout<<"value1: "<<value1<<std::endl;
    value1=value1-1;
    std::cout<<"regular decrement value: "<<value1<<std::endl;

    //postfix increment
    int value2=5;
    std::cout<<"value2: "<<value2++<<std::endl;
    std::cout<<"postfix incremented value2: "<<value2<<std::endl;

    //postfix decrement
    int value3=5;
    std::cout<<"value3: "<<value3--<<std::endl;
    std::cout<<"postfix decremented value3: "<<value3<<std::endl;

    //prefix increment
    int value4=5;
    std::cout<<"value4: "<<value4<<std::endl;
    std::cout<<"prefix incremented value4: "<<++value4<<std::endl;

    //prefix decrement
    int value5=5;
    std::cout<<"value5: "<<value5<<std::endl;
    std::cout<<"prefix decremented value5: "<<--value5<<std::endl;

}