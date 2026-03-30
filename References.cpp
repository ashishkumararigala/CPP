#include<iostream>
#include<iomanip>
using namespace std;

int main(){
    int int_data=10;
    double double_data=20;
    int& refer_int_data=int_data;
    double& refer_double_data=double_data;
    left;
    int col_width=30;
    cout<<setw(col_width)<<"int_data: "<<int_data<<setw(col_width)<<" &int_data: "<<&int_data<<endl;
    cout<<setw(col_width)<<"double_data: "<<double_data<<setw(col_width)<<" &double_data: "<<&double_data<<endl;
    cout<<setw(col_width)<<"refer_int_data: "<<refer_int_data<<setw(col_width)<<" &refer_int_data: "<<&refer_int_data<<endl;
    cout<<setw(col_width)<<"refer_double_data: "<<refer_double_data<<setw(col_width)<<" &refer_double_data: "<<&refer_double_data<<endl;
    cout<<"................."<<endl;

    int_data=100;
    double_data=200;
    left;
    col_width=30;
    cout<<setw(col_width)<<"int_data: "<<int_data<<setw(col_width)<<" &int_data: "<<&int_data<<endl;
    cout<<setw(col_width)<<"double_data: "<<double_data<<setw(col_width)<<" &double_data: "<<&double_data<<endl;
    cout<<setw(col_width)<<"refer_int_data: "<<refer_int_data<<setw(col_width)<<" &refer_int_data: "<<&refer_int_data<<endl;
    cout<<setw(col_width)<<"refer_double_data: "<<refer_double_data<<setw(col_width)<<" &refer_double_data: "<<&refer_double_data<<endl;
    cout<<"................."<<endl;

    refer_int_data=1000;
    refer_double_data=2000;
    left;
    col_width=30;
    cout<<setw(col_width)<<"int_data: "<<int_data<<setw(col_width)<<" &int_data: "<<&int_data<<endl;
    cout<<setw(col_width)<<"double_data: "<<double_data<<setw(col_width)<<" &double_data: "<<&double_data<<endl;
    cout<<setw(col_width)<<"refer_int_data: "<<refer_int_data<<setw(col_width)<<" &refer_int_data: "<<&refer_int_data<<endl;
    cout<<setw(col_width)<<"refer_double_data: "<<refer_double_data<<setw(col_width)<<" &refer_double_data: "<<&refer_double_data<<endl;
    cout<<"................."<<endl;

    int_data=1111;
    double_data=2222;
    refer_int_data=3333;
    refer_double_data=4444;
    left;
    col_width=30;
    cout<<setw(col_width)<<"int_data: "<<int_data<<setw(col_width)<<" &int_data: "<<&int_data<<endl;
    cout<<setw(col_width)<<"double_data: "<<double_data<<setw(col_width)<<" &double_data: "<<&double_data<<endl;
    cout<<setw(col_width)<<"refer_int_data: "<<refer_int_data<<setw(col_width)<<" &refer_int_data: "<<&refer_int_data<<endl;
    cout<<setw(col_width)<<"refer_double_data: "<<refer_double_data<<setw(col_width)<<" &refer_double_data: "<<&refer_double_data<<endl;
    cout<<"................."<<endl;

}
   