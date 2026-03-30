#include<iostream>
#include"person.h"
#include"player.h"
#include"nurse.h"
#include"engineer.h"

using namespace std;
int main(){
    person person1("Ashish kumar",23,"Singirivaripalli");
    cout<<"Details: "<<person1<<endl;
    cout<<"......................."<<endl;
    player player1;//public
    player1.m_full_name="Player Sachin Tendulkar"; //public
    //player1.m_age=47; //protected
    //player1.m_address="Mumbai"; //private
    nurse nurse1;//protected
    //nurse1.m_full_name="Nurse Navinaa"; //protected
    //nurse1.m_age=23; //protected
    //nurse1.m_address="kodur"; //private
    engineer engineer1;//private
    //engineer1.m_full_name="Engineer Ashosk"; //private
    //engineer1.m_age=25; //private
    //engineer1.m_address="tirupati"; //private
}