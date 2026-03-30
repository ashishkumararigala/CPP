#include"person.h"
#include"engineer.h"
#include<iostream>
engineer::engineer()
{
}
ostream& operator<<(ostream& out,const engineer& operand){
    out<<"Player [Fullname: "<<operand.get_full_name()
    <<" Age: "<<operand.get_age()
    <<" Address: "<<operand.get_address()
    <<" Contract count: "<<operand.contract_count<<"]"<<endl;
    return out;
}
