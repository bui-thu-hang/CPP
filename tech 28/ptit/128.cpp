#include "bits/stdc++.h"
#include "iostream"
using namespace std;
int main (){
    int n;
    cin>>n;
    int a[1000][1000];
    int b[20000];
    int k;
    for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
            cin>>a[i][j];
            b[k++]=a[i][j];
        }
    }
    sort (b,b+k);
    int cnt=0;
    int c1=0,c2=n-1,h1=0,h2=n-1;
    while (h1<=h2&&c1<=c2){
        for (int i=c1;i<=c2;i++){
            a[h1][i]=b[cnt++];
            
        }
        h1++;
        for (int i=h1;i<=h2;i++){
            a[i][c2]=b[cnt++];
            
        }
        c2--;
        if (h1<=h2){
            for (int i=c2;i>=c1;i--){
                a[h2][i]=b[cnt++];
                
            }
            h2--;
        }
        if (c1<=c2){
            for (int i=h2;i>=h1;i--){
                a[i][c1]=b[cnt++];
                
            }
            c1++;
        }}
        for (int i=0;i<n;i++){
            for (int j=0;j<n;j++){
                cout<<a[i][j]<<" ";
            }
            cout<<endl;
        }

    }
