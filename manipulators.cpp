#include <iostream>
#include <iomanip>

int main(){
    //for floating values
    //std::fixed
    //std::scientific
    double d=3.14115912644646496;
    double e=987.3214;
    double g=1.34e-10;
    std::cout<<"given values: "<<std::endl;
    std::cout<<d<<std::endl;
    std::cout<<e<<std::endl;
    std::cout<<g<<std::endl;
    std::cout<<"fixed values: "<<std::endl;
    std::cout<<std::fixed;
    std::cout<<d<<std::endl;
    std::cout<<e<<std::endl;
    std::cout<<g<<std::endl;
    std::cout<<"scientific values: "<<std::endl;
    std::cout<<std::scientific;
    std::cout<<d<<std::endl;
    std::cout<<e<<std::endl;
    std::cout<<g<<std::endl;
    std::cout<<"restore to given values: "<<std::endl;
    std::cout.unsetf(std::ios::scientific|std::ios::fixed);
    std::cout<<d<<std::endl;
    std::cout<<e<<std::endl;
    std::cout<<g<<std::endl;
    std::cout<<"...................."<<std::endl;

    //std::noshowbase
    //std::showbase
    //std::nouppercase
    //std::uppercase
    //std::dec
    //std::oct
    //std::hex
    std::cout<<"NUMBER CONVERSIONS"<<std::endl;
    int value1=1234;
    int value2=-1234;
    double value3=1.234;
    std::cout<<std::noshowbase;
    std::cout<<std::nouppercase;
    std::cout<<"value1 conversions: "<<value1<<std::endl;
    std::cout<<std::dec<<value1<<std::endl;
    std::cout<<std::oct<<value1<<std::endl;
    std::cout<<std::hex<<value1<<std::endl;
    std::cout<<std::showbase;
    std::cout<<std::uppercase;
    std::cout<<"value2 conversions: "<<value2<<std::endl;
    std::cout<<std::dec<<value2<<std::endl;
    std::cout<<std::oct<<value2<<std::endl;
    std::cout<<std::hex<<value2<<std::endl;
    std::cout<<"value3 conversions: "<<value3<<std::endl;
    std::cout<<std::dec<<value3<<std::endl;
    std::cout<<std::oct<<value3<<std::endl;
    std::cout<<std::hex<<value3<<std::endl;
    std::cout<<"...................."<<std::endl;

    //std::showpoint
    //std::noshowpoint
    std::cout<<"SHOWPOINT"<<std::endl;
    int p=1.21546466;
    std::cout<<std::showpoint<<p<<std::endl;
    std::cout<<std::noshowpoint<<p<<std::endl;
    std::cout<<"...................."<<std::endl;

    //std::noboolalpha
    //std::boolalpha
    //std::flush
    std::cout<<"BOOLEAN"<<std::endl;
    bool a=true;
    bool b=false;
    std::cout<<std::noboolalpha;
    std::cout<<"a :"<<a<<std::endl<<"b : "<<b<<std::flush<<std::endl;
    std::cout<<std::boolalpha;
    std::cout<<"a :"<<a<<std::endl<<"b : "<<b<<std::flush<<std::endl;
    std::cout<<"...................."<<std::endl;

    //std::showpos
    //std::noshowpos
    std::cout<<"SHOWPOS AND NOSHOWPOS "<<std::endl;
    int x=+100;
    std::cout<<std::showpos<<x<<std::endl;
    std::cout<<std::noshowpos<<x<<std::endl;
    std::cout<<"...................."<<std::endl;

    //for values 
    //std::setw()
    //std::left
    //std::right
    //std::internal
    int col_width=10;
    std::cout<<"using std::internal: "<<std::endl;
    std::cout<<std::left;
    std::cout<<std::setw(col_width)<<-123.456<<std::endl;
    std::cout<<std::right;
    std::cout<<std::setw(col_width)<<-123.456<<std::endl;
    std::cout<<std::internal;
    std::cout<<std::setw(col_width)<<-123.456<<std::endl;
    std::cout<<"...................."<<std::endl;

    //for tables
    //std::setfill(' ')
    //std::right
    //std::left
    //std::internal
    std::cout<<"UNFORMATTED TABLE : "<<std::endl;
    std::cout<<"Name"<<"Age"<<"Branch"<<std::endl;
    std::cout<<"Ashish"<<"23"<<"CSE"<<std::endl;
    std::cout<<"Harsha"<<"24"<<"BPharm"<<std::endl;
    std::cout<<"Nari"<<"22"<<"CIVIL"<<std::endl;
    std::cout<<"Chandu"<<"25"<<"ECE"<<std::endl;
    std::cout<<"...................."<<std::endl;
    std::cout<<"FORMATTED TABLE1 using std::setw() : "<<std::endl;
    std::cout<<std::setw(10)<<"Name"<<std::setw(10)<<"Age"<<std::setw(10)<<"Branch"<<std::endl;
    std::cout<<std::setw(10)<<"Ashish"<<std::setw(10)<<"23"<<std::setw(10)<<"CSE"<<std::endl;
    std::cout<<std::setw(10)<<"Harsha"<<std::setw(10)<<"24"<<std::setw(10)<<"BPharm"<<std::endl;
    std::cout<<std::setw(10)<<"Nari"<<std::setw(10)<<"22"<<std::setw(10)<<"CIVIL"<<std::endl;
    std::cout<<std::setw(10)<<"Chandu"<<std::setw(10)<<"25"<<std::setw(10)<<"ECE"<<std::endl;
    std::cout<<"...................."<<std::endl;
    col_width=10;
    std::cout<<"FORMATTED TABLE2 using std::setw(col_width): "<<std::endl;
    std::cout<<std::setw(col_width)<<"Name"<<std::setw(col_width)<<"Age"<<std::setw(col_width)<<"Branch"<<std::endl;
    std::cout<<std::setw(col_width)<<"Ashish"<<std::setw(col_width)<<"23"<<std::setw(col_width)<<"CSE"<<std::endl;
    std::cout<<std::setw(col_width)<<"Harsha"<<std::setw(col_width)<<"24"<<std::setw(col_width)<<"BPharm"<<std::endl;
    std::cout<<std::setw(col_width)<<"Nari"<<std::setw(col_width)<<"22"<<std::setw(col_width)<<"CIVIL"<<std::endl;
    std::cout<<std::setw(col_width)<<"Chandu"<<std::setw(col_width)<<"25"<<std::setw(col_width)<<"ECE"<<std::endl;
    std::cout<<"...................."<<std::endl;
    col_width=20;
    std::cout<<std::right;
    std::cout<<std::setfill('-');
    std::cout<<"FORMATTED TABLE3 using std::right: "<<std::endl;
    std::cout<<std::setw(col_width)<<"Name"<<std::setw(col_width)<<"Age"<<std::setw(col_width)<<"Branch"<<std::endl;
    std::cout<<std::setw(col_width)<<"Ashish"<<std::setw(col_width)<<"23"<<std::setw(col_width)<<"CSE"<<std::endl;
    std::cout<<std::setw(col_width)<<"Harsha"<<std::setw(col_width)<<"24"<<std::setw(col_width)<<"BPharm"<<std::endl;
    std::cout<<std::setw(col_width)<<"Nari"<<std::setw(col_width)<<"22"<<std::setw(col_width)<<"CIVIL"<<std::endl;
    std::cout<<std::setw(col_width)<<"Chandu"<<std::setw(col_width)<<"25"<<std::setw(col_width)<<"ECE"<<std::endl;
    std::cout<<"...................."<<std::endl;
    std::cout<<std::left;
    std::cout<<std::setfill('.');
    std::cout<<"FORMATTED TABLE3 using std::left: "<<std::endl;
    std::cout<<std::setw(col_width)<<"Name"<<std::setw(col_width)<<"Age"<<std::setw(col_width)<<"Branch"<<std::endl;
    std::cout<<std::setw(col_width)<<"Ashish"<<std::setw(col_width)<<"23"<<std::setw(col_width)<<"CSE"<<std::endl;
    std::cout<<std::setw(col_width)<<"Harsha"<<std::setw(col_width)<<"24"<<std::setw(col_width)<<"BPharm"<<std::endl;
    std::cout<<std::setw(col_width)<<"Nari"<<std::setw(col_width)<<"22"<<std::setw(col_width)<<"CIVIL"<<std::endl;
    std::cout<<std::setw(col_width)<<"Chandu"<<std::setw(col_width)<<"25"<<std::setw(col_width)<<"ECE"<<std::endl;
    std::cout<<"...................."<<std::endl;
    
    //std::setprecision()
    std::cout<<"PRECISION "<<std::endl;
    float f=1.23456789f;
    std::cout<<f<<std::endl;//default precision is 6
    std::cout<<std::setprecision(2);
    std::cout<<f<<std::endl;
    std::cout<<std::setprecision(10);
    std::cout<<f<<std::endl;
    std::cout<<"...................."<<std::endl;

}     