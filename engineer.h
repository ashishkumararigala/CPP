#ifndef engineer_h
#define engineer_h
#include"person.h"
class engineer:private person{
    friend ostream& operator<<(ostream& out,const engineer& operand);
public:
    engineer();
    void build_something(){}
private:
    int contract_count{0};
};
#endif