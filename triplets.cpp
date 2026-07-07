#include<iostream>
using namespace std;
int main(){
    int arr[]={1,2,2,1,2,1,2};
    int n=sizeof(arr)/sizeof(arr[0]);
    int target;
    cin>>target;
    int triplets=0;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            for(int k=j+1;k<n;k++){
                if(arr[i]+arr[j]+arr[k]==target)
                triplets++;
            }
        }
    }
    cout<<triplets;
}