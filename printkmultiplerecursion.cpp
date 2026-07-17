#include<iostream>
using namespace std;

 void print(int n,int k){
    if(k==0)return;
    print(n,k-1);
    cout<<(n*k);
 }
int main(){
    int n;
    cin>>n;
    int k;
    cin>>k;
    print(n,k);
}