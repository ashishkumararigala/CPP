#include <iostream>

int main(){

    // compile time error because of missing";"
    std::cout<< "HelloWorld!"<<std::endl;

    //runtime error
    int value=7/0;
    std::cout<<"value:"<<value;
    
    return 0;
}