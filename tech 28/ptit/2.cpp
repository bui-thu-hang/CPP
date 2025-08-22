#include "iostream"
#include "bits/stdc++.h"
using namespace std;
int main (){
    int n;
    cin>>n;
    int a[10000];
    int check=0;
    for (int i=0;i<n;i++){
        cin>>a[i];
    }
    for (int i=0;i<n;i++){
        for (int j=i+1;j<n;j++){
            for (int z=j+1;z<n;z++){
                if (a[i]+a[z]+a[j]==0){
                    check=1;
                    cout<<"YES"<<endl;
                    break;
                }

            }
        }
    }
    if (check==0)cout<<"NO"<<endl;
}