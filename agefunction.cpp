#include<iostream>
using namespace std;

int Vote(int age){
    if(age>=18){
        cout<<"Yes"<<endl;
    }else{
        cout<<"No";
    }
}
int main(){
    int age;
    cin>>age;
    Vote(age);
}