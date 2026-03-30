#include"person.h"
#include"player.h"
using namespace std;

player::player(string_view g_name,string_view first_name_param,string_view second_name_param)
{
    game_name=g_name;
    first_name=first_name_param;
    second_name=second_name_param;
}
ostream& operator<<(ostream& out,const player& player){
    out<<"player:[ game : "<<player.game_name
    <<"  names: "<<player.get_first_name()<<" "<<player.get_second_name()<<"]"<<endl;
    return out;
}