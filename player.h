#ifndef player_h
#define player_h

#include<iostream>
#include<string>
#include"person.h"
using namespace std;

class player:public person
{
    friend ostream& operator<<(ostream& out,const player& player);
    public:
        player();
        player(string_view g_name,string_view first_name_param,string_view second_name_param);
    private:
        string game_name{"none"};
};
#endif