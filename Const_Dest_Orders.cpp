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

int main(){
    dog dog1("Dog1","General",2);
    dog dog2("Dog2","Rare",3);
    dog dog3("Dog3","Shepard",4);
    dog dog4("Dog4","Husky",1);
    cout<<"Done"<<endl;
}