#include<iostream>
using namespace std;
int main(){
    int arr[]={1,2,3,4,5};
    int n=sizeof(arr)/sizeof(arr[0]);
    int sum=0;
    int evensum=0;
    int oddsum=0;
    for(int i=0;i<n;i++){
        if(i%2==0){
            evensum+=i;
        }else{
            oddsum+=i;
        }
    }
    sum=evensum-oddsum;
    cout<<sum;
}