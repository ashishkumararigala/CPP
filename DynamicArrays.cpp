#include<iostream>
using namespace std;

int main(){
    const size_t size=10;
    int *pointer=new int[size];
    int *pointer1=new(nothrow) int[size]{};
    int *pointer2=new(nothrow) int[size]{1,2,3,4,5};
    double *pointer3=new(nothrow) double[size]{12.3,3.21,4.51};

    if(pointer2){
        cout<<"size of pointer2:"<<sizeof(pointer2)<<endl;
        for(size_t i=0;i<size;i++){
            cout<<"values: "<<pointer2[i]<<"address: "<<*(pointer2+i)<<endl;
        }
    }
    cout<<"............"<<endl;

    delete[] pointer;
    pointer=nullptr;

    //static arrays allocation
    int array[10]{9,8,7,6};
    cout<<"sizeof array: "<<sizeof(array)<<endl;
    for(size_t i=0;i<10;i++){
        cout<<"values of Array: "<<array[i]<<endl;
    }
    cout<<"............"<<endl;
    for(auto i:array){
        cout<<"values of Array: "<<i<<endl;
    }
    cout<<"............"<<endl;
    //dynamic arrays allocation
    int *arrays=new int[10]{9,8,7,6};
    cout<<"sizeof arrays: "<<sizeof(arrays)<<endl;
    for(size_t i=0;i<10;i++){
        cout<<"values of Arrays: "<<arrays[i]<<endl;
    }
    cout<<"............"<<endl;
    for(auto i=0;i<10;i++){
        cout<<"values of Arrays: "<<arrays[i]<<endl;
    }
    /*cout<<"............"<<endl;
    for(auto i:arrays){
        cout<<"values of Arrays: "<<arrays[i]<<endl;
    }*/
}
   