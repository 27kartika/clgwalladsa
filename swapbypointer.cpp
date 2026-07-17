#include<iostream>
using namespace std;

 void swap(int *x,int *y){
    int temp=*x;
    *x=*y;
    *y=temp;
 }
int main(){
    int x,y;
    cin>>x>>y;
    int *ptr1=&x;
    int *ptr2=&y;
    swap(ptr1,ptr2);

    cout<<x<<" "<<y;

}
