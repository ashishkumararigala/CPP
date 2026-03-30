#include<iostream>
#include<string_view>
using namespace std;
class dog{
    public:
    //constructors
        dog()=default;
        dog(string_view name_param,string_view breed_param,int age_param);
        ~dog();

        void printinfo(){
            cout<<"Dog: ["<<this<<" ] : "<<" Name: "<<name<<" Breed: "<<breed<<" Age: "<<*p_age<<endl;
        }

        //setters
        /*
        void set_dog_name(string_view name){
            this->name=name;
        }
        void set_dog_breed(string_view breed){
            this->breed=breed;
        }
        void set_dog_age(int age){
            *(this->p_age)=age;
        }
        
       //chained pointers
        dog *set_dog_name(string_view name){
            this->name=name;
            return this;
        }
        dog *set_dog_breed(string_view breed){
            this->breed=breed;
            return this;
        }
        dog *set_dog_age(int age){
            *(this->p_age)=age;
            return this;
        }
        */
        //chained references
        dog &set_dog_name(string_view name){
            this->name=name;
            return *this;
        }
        dog &set_dog_breed(string_view breed){
            this->breed=breed;
            return *this;
        }
        dog &set_dog_age(int age){
            *(this->p_age)=age;
            return *this;
        }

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
    dog dog1("Rocky","General",2);
    dog1.printinfo();
    /*
    dog1.set_dog_name("Snoopy");
    dog1.set_dog_breed("StreetDog");
    dog1.set_dog_age(1);
    dog1.printinfo();
    dog1.set_dog_name("Jimmy")->set_dog_breed("Hybrid")->set_dog_age(1);
    dog1.printinfo();
    */
    dog1.set_dog_name("Jimmy").set_dog_breed("Hybrid").set_dog_age(1);
    dog1.printinfo();
}