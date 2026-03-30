#ifndef nurse_h
#define nurse_h
#include"person.h"
class nurse:protected person{
    friend ostream& operator<<(ostream& out,const nurse& operand);
public:
    nurse();
    void treat_unwell_person(){}
private:
    int pratice_certificate_id{0};
};
#endif