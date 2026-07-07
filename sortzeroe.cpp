#include<iostream>
#include<vector>
using namespace std;

void sortzeroes(vector<int>&v){
    int zeroe=0;
    for(int ele:v){
        if(ele==0){
            zeroe++;
        }
    }
    for(int i=0;i<v.size();i++){
        if(i<zeroe){
            v[i]=0;
        }else{
            v[i]=1;
        }
    }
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