#ifndef person_h
#define person_h

#include<iostream>
#include<string>
using namespace std;

class person
{
    friend ostream& operator<<(ostream& out,const person& person);
    public:
        person();
        person(string& first_name_param,string& second_name_param);
        string get_first_name()const{
            return first_name;
        }
        string get_second_name()const{
            return second_name;
        }
        void set_first_name(string_view f_n){
            first_name=f_n;
        }
        void set_second_name(string_view s_n){
            second_name=s_n;
        }
    protected:
        string first_name;
        string second_name;
};
#endif