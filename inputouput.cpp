#include <iostream>

int main(){

    //Error
    std::cerr<<"std::cerr output:Something went wrong"<<std::endl;
    //Log Files
    std::clog<<"std::clog output:This is a log message"<<std::endl;
    //Output
    std::cout<<"HelloWorld!"<<std::endl;
    //Input
    std::cout<<"std::cin<-read the values from the console"<<std::endl;

    int age;
    std::string name;

    std::cout<<"Enter Your Name:"<<std::ends;
    std::cin>>name;
    std::cout<<"Enter Your Age:"<<std::ends;
    std::cin>>age;
    std::cout<<"Welcome "<<name<<" ,your age is: "<<age<<std::endl;

    std::cout<<"Enter Your Details like this(NAME AGE) : "<<std::ends;
    std::cin>>name>>age;
    std::cout<<"Hey "<<name<<" your age is  "<<age<<std::endl;

    int new_age;
    std::string full_name; 

    std::cout<<"Enter Your Full Name and Age Please: "<<std::endl;
    getline(std::cin,full_name);
    std::cin>>new_age;
    std::cout<<"Please Check Your Details Correctly Once Again :"
    <<"\nName : "<<full_name<<"\nAge : "<<new_age<<std::endl;

    return 0;
}