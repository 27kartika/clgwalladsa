#include<iostream>
#include<climits>
#include<vector>
using namespace std;

 int maximumones(vector<vector<int>>&V){
    int maxones=INT_MIN;
    int maxrows=-1;
    int columns=V[0].size();
    for(int i=0;i<V.size();i++){
        for(int j=0;j<V[i].size();j++){
            if(V[i][j]==1){
                int numberones=columns-j;
                if(maxones<numberones){
                    maxones=numberones;
                    maxrows=i;
                }
            }
        }
        return maxrows;
 }
}
int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>>vec(n,vector<int>(m));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>vec[i][j];
        }
    }

    int res=maximumones(vec);
    cout<<res<<" ";

}