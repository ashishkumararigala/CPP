#include <iostream>
#include <limits>

int main(){
    
    std::cout<<"Range of Short from :"<<std::numeric_limits<short>::min()<<" to "<<std::numeric_limits<short>::max()<<std::endl;
    std::cout<<"Range of Unsigned Short from :"<<std::numeric_limits<unsigned short>::min()<<" to "<<std::numeric_limits<unsigned short>::max()<<std::endl;
    std::cout<<"Range of long from :"<<std::numeric_limits<long>::min()<<" to "<<std::numeric_limits<long>::max()<<std::endl;
    std::cout<<"Range of int from :"<<std::numeric_limits<int>::min()<<" to "<<std::numeric_limits<int>::max()<<std::endl;
    std::cout<<"Range of float from :"<<std::numeric_limits<float>::min()<<" to "<<std::numeric_limits<float>::max()<<std::endl;

}