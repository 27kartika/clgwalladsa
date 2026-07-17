#include<iostream>
using namespace std;

  bool isPrimeNumber(int n){

    for(int i=2;i<=(n-1);i++){
        if(n%i==0){
            return false;
        }
        else{
            return true;
        }
    }
    
 }
int main(){
    int a;
    cin>>a;
    int b;
    cin>>b;
    for(int i=a;i<=b;i++){
        if(isPrimeNumber(i)){
            cout<<i<<" ";
      
        }
}
}