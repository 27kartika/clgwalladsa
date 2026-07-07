#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int x;
    cin>>x;
    int occurence=-1;
    for(int i=n-1;i>=0;i--){
        if(arr[i]==x){
            occurence=i;
            break;
        }
    }
    cout<<occurence;

}