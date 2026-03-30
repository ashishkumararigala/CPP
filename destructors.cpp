#include<iostream>
#include<string_view>
using namespace std;
class dog{
    public:
    //constructors
        dog()=default;
        dog(string_view name_param,string_view breed_param,int age_param);
        ~dog();
        
    private:
    //variables
        string name;
        string breed;
        int *p_age{nullptr};
};
dog::dog(string_view name_param,string_view breed_param,int age_param){
    name=name_param;
    breed=breed_param;
    p_age=new int;
    *p_age=age_param;
    cout<<"Dog constructor is called for : "<<name<<endl;
}
dog::~dog(){
    delete p_age;
    cout<<"Dog Destructor is called for : "<<name<<endl;
}
void some_func(){
    dog *p_dog=new dog("snoopy","general",2);
    delete p_dog;
}
int main(){
    some_func();
    cout<<"Done"<<endl;
}