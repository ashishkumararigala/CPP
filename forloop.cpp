#include <iostream>
using namespace std;

int main(){
    size_t i=0;
    const size_t n=3;
    for(;i<n;i++){
        cout<<i<<" Arigala "<<endl;
    }
    size_t j=0;
    for(j;j<3;j++){
        cout<<j<<" Ashish "<<endl;
    }
    for(size_t k=0;k<3;k++){
        cout<<k<<" Kumar "<<endl;
    }
    cout<<"sizeof(size_t) : "<<sizeof(size_t)<<endl;
    cout<<"loop is done"<<endl;
}