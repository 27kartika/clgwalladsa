#include<iostream>
using namespace std;
int main(){
    int arr[]={1,2,3,2,1,45,3};
    int n=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]==arr[j]){
                arr[i]=arr[j]=-1;
            }
        }
    }
    for(int i=0;i<n;i++){
        if(arr[i]>0){
            cout<<arr[i];
        }
    }
}