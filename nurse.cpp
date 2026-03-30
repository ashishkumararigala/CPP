#include"person.h"
#include"nurse.h"
#include<iostream>
nurse::nurse()
{
}
ostream& operator<<(ostream& out,const nurse& operand){
    out<<"Person [Fullname: "<<operand.get_full_name()
    <<" Age: "<<operand.get_age()
    <<" Address: "<<operand.get_address()
    <<" Practice certificate id: "<<operand.pratice_certificate_id<<"]"<<endl;
    return out;
}