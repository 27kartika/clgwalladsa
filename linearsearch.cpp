#include<iostream>
using namespace std;
int main(){
    int arr[]={1,2,5,7};
    int size=sizeof(arr)/sizeof(arr[0]);
    int target;
    cin>>target;
    int ans=-1;
    for(int i=0;i<=size;i++){
        if(arr[i]==target){
            ans=i;
        }
           
        }
        cout<<ans<<endl;
    }
