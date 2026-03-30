#include<iostream>
using namespace std;

int main(){
    int arraybound[]{1,2,3,4,5,6,7,8,9,0};
    cout<<"Printing ArrayBound: "<<arraybound[10]<<endl;
    arraybound[10]=10;
    cout<<"Printing ArrayBound: "<<arraybound[10]<<endl;
    arraybound[100]=100;//arraybound
    cout<<"Printing ArrayBound: "<<arraybound[100]<<endl;
    arraybound[1000000]=1000000;//arraybound
    cout<<"Printing ArrayBound: "<<arraybound[1000000]<<endl;
    cout<<"Program ended"<<endl;
}