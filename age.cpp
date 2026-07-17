#include<iostream>
using namespace std;
int main(){
    int age;
    cin>>age;
    if(age>18){
        cout<<"adult";
    }
    else if(12<=age<=18){
        cout<<"teenager";
    }
    else{
        cout<<"child";
    }
}