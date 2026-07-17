#include<iostream>
using namespace std;

 int pow(int p,int q){
    if(q==0)return 1;
    return p*pow(p,q-1);
 }
int main(){
    int p;
    cin>>p;
    int q;
    cin>>q;
     int result=pow(p,q);
     cout<<result;
}