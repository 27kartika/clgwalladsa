#include<iostream>
using namespace std;
int main(){
    int marks;
    cin>>marks;
    if(marks>30){
        if(marks>80){
            cout<<"Gracefully Pass";
        }
        else{
            cout<<"Pass";
        }
    }else{
        cout<<"fail";
    }
}