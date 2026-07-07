#include<iostream>
#include<vector>
using namespace std;

void sortzeroes(vector<int>&v){
    int left=0;
    int right=v.size()-1;
    while(left<right){
        if(v[left]==1 && v[right]==0){
            v[left++]=0;
            v[right--]=1;
        }
        if(v[left]==0){
            left++;
        }
        if(v[right]==1){
             right--;
        }
    }
    return ;
}
int main(){
    int n;
    cin>>n;
    vector<int>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    sortzeroes(v);
    for(int i=0;i<n;i++){
        cout<<v[i];
    }
}