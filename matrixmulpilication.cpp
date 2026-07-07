#include<iostream>
using namespace std;
int main(){
 int r1,c1;
 cin>>r1>>c1;
 int A[r1][c1];
for(int i=0;i<r1;i++){
    for(int j=0;j<c1;j++){
        cin>>A[i][j];
    }
} 
int r2,c2;
cin>>r2>>c2;
int B[r2][c2];
for(int i=0;i<r2;i++){
    for(int j=0;j<c2;j++){
        cin>>B[i][j];
    }
}
if(c1!=r1){
    cout<<" Not a multiplication matrix";
}
int c[r1][c2];
for(int i=0;i<r1;i++){
    for(int j=0;j<c2;j++){
        int val=0;
        for(int k=0;k<r2;k++){
            val+=A[i][k]*B[k][j];
        }
        c[i][j]=val;
    }
}
for(int i=0;i<r1;i++){
    for(int j=0;j<c2;j++){
        cout<<c[i][j]<<" ";
    }
    cout<<endl;
}

}