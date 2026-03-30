#include<iostream>
using namespace std;

int main(){
    //isalpha
    cout<<"C isalpha: "<<isalpha('C')<<endl;
    cout<<"c isalpha: "<<isalpha('c')<<endl;
    cout<<"1 isalpha: "<<isalpha('1')<<endl;
    cout<<"* isalpha: "<<isalpha('*')<<endl;
    char letter='c';
    if(isalpha(letter)){
        cout<<letter<<" isalpha "<<endl;
    }else{
        cout<<letter<<" isnotalpha "<<endl;
    }
    letter='1';
    if(isalpha(letter)){
        cout<<letter<<" isalpha "<<endl;
    }else{
        cout<<letter<<" isnotalpha "<<endl;
    }
    letter='*';
    if(isalpha(letter)){
        cout<<letter<<" isalpha "<<endl;
    }else{
        cout<<letter<<" isnotalpha "<<endl;
    }
    cout<<"........................................."<<endl;
    //isalnum
    cout<<"C isalpha: "<<isalnum('C')<<endl;
    cout<<"c isalpha: "<<isalnum('c')<<endl;
    cout<<"1 isalpha: "<<isalnum('1')<<endl;
    cout<<"* isalpha: "<<isalnum('*')<<endl;
    letter='c';
    if(isalnum(letter)){
        cout<<letter<<" isalnum "<<endl;
    }else{
        cout<<letter<<" isnotalnum "<<endl;
    }
    letter='1';
    if(isalnum(letter)){
        cout<<letter<<" isalnum "<<endl;
    }else{
        cout<<letter<<" isnotalnum "<<endl;
    }
    letter='*';
    if(isalnum(letter)){
        cout<<letter<<" isalnum "<<endl;
    }else{
        cout<<letter<<" isnotalnum "<<endl;
    }
    cout<<"........................................."<<endl;
    //isblank
    cout<<isblank(' ')<<" "<<endl;
    cout<<isblank('1')<<"1"<<endl;
    char message[] {"Hello My Friend!, How Are You?"};
    int size=sizeof(message);
    int blank=0;
    for(size_t i=0;i<size;i++){
        if(isblank(message[i])){
            cout<<"Found blank at : "<<i<<endl;
            blank++;
        }
    }
    cout<<"total blanks are: "<<blank<<endl;
    cout<<"........................................."<<endl;
    //islower
    //isupper
    cout<<islower('a')<<"a"<<endl;
    cout<<islower('A')<<"A"<<endl;
    cout<<isupper('a')<<"a"<<endl;
    cout<<islower('A')<<"A"<<endl;
    cout<<islower('1')<<"1"<<endl;
    char message1[] {"Hello My Friend!, How Are You?"};
    size=sizeof(message1);
    int upper_count=0;
    int lower_count=0;
    cout<<"original message: "<<message1<<endl;
    for(auto i:message1){
        if(isupper(i)){
            cout<<" "<<i;
            upper_count++;
        }
        if(islower(i)){
            cout<<" "<<i;
            lower_count++;
        }
    }
    cout<<endl;
    cout<<"total upper counts: "<<upper_count<<endl;
    cout<<"total lower counts: "<<lower_count<<endl;
    cout<<"........................................."<<endl;
    //isdigit
    cout<<isdigit('1')<<" 1"<<endl;
    cout<<isdigit('a')<<" a"<<endl;
    char message2[] {"Hello 123, How Are You?"};
    size=sizeof(message2);
    int digit=0;
    cout<<"original message: "<<message2<<endl;
    for(auto i:message2){
        if(isdigit(i)){
            cout<<"Digit found: "<<i<<endl;
            digit++;
        }
    }
    cout<<"total Digits: "<<digit<<endl;
    cout<<"........................................."<<endl;
    //toupper
    //tolower
    char message3[] {"Hello My Friend How Are You"};
    char copy[sizeof(message3)];//new char array of same orginal size
    size=sizeof(message3);
    for(size_t i=0;i<size;i++){
        copy[i]=toupper(message3[i]);
    }
    cout<<"original message: "<<message3<<endl;
    cout<<"Uppercase message: "<<copy<<endl;
    for(size_t i=0;i<size;i++){
        copy[i]=tolower(message3[i]);
    }
    cout<<"original message: "<<message3<<endl;
    cout<<"lowercase message: "<<copy<<endl;
    cout<<"........................................."<<endl;
}