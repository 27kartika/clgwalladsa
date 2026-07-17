#include<iostream>
using namespace std;

  int Area(int r){
    cout<<(3.14*r*r)<<endl;
  }
  int circumference(int r){
    cout<<(2*3.14*r);
  }
int main(){
    int r;
    cin>>r;
    Area(r);
    circumference(r);
}