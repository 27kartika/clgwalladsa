#include<iostream>
#include<cmath>
using namespace std;

  void result(int n){

    for(int i=1;i<=n;i++){
        cout<<(i*i)<<" "<<endl;
    }

  }
int main(){
    int n;
    cin>>n;
    result(n);
}