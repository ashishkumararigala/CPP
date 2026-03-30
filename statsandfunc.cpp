#include <iostream>

//addition function
int addnumbers(int first_para,int second_para){
    int result=first_para+second_para;
    return result;
}

//multipilcation function
int multiplication(int first_num,int second_num){
    int result=first_num*second_num;
    return result;
}

int main(){
    int first_number=3;
    int second_number=7;
    std::cout<<"First Number:"<<first_number<<std::endl;
    std::cout<<"Second Number:"<<second_number<<std::endl;
    //example1
    int sum=first_number + second_number;
    std::cout<<"Sum:"<<sum<<std::endl;
    //example2
    int sum1=addnumbers(5,15);
    std::cout<<"sum:"<<sum1<<std::endl;
    //example3
    std::cout<<"sum:"<<addnumbers(55,45)<<std::endl;
    //example4
    int multiply=first_number*second_number;
    std::cout<<"Multiply:"<<multiply<<std::endl;
    //example5
    int multiply1=multiplication(9,4);
    std::cout<<"Multiply:"<<multiply1<<std::endl;
    //example6
    std::cout<<"Multiply:"<<multiplication(10,9)<<std::endl;

}