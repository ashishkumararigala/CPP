#include<iostream>
using namespace std;

class dog{
    public:
        string m_name;
};
struct cat{
    string name;
};
struct point{
    double x;
    double y;
};
void printpoint(point& point){
    cout<<"Point has x:["<<point.x<<"] and y:["<<point.y<<"]"<<endl;
}

int main(){
    dog dog1;
    dog1.m_name="Snoopy";
    cout<<"Dog1.name: "<<dog1.m_name<<endl;
    cat cat1;
    cat1.name="Tommy";
    cout<<"Cat1.name: "<<cat1.name<<endl;
    point point1;
    point1.x=12.3;
    point1.y=45.6;
    printpoint(point1);
    
}