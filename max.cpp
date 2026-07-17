#include<iostream>
using namespace std;
int main(){
    int n=5;
    int arr[]={1,3,7,9,10};
    int max=arr[0];
    for(int i=0;i<n;i++){
            if(arr[i]>max){
            max=arr[i];

        }
    
    }
    cout<<max;
    cout<<endl;
}