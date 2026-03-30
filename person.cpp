#include"person.h"
person::person(){
}
person::person(string& first_name_param,string& second_name_param)
    :first_name(first_name_param),second_name(second_name_param)
{
}

ostream& operator<<(ostream& out,const person& person){
    out<<"person[ "<<person.first_name<<" "<<person.second_name<<" ]"<<endl;
    return out;
}