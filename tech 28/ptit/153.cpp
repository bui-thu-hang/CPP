#include "bits/stdc++.h"
using namespace std;
int main (){
    int t;
    cin>>t;
    while (t--){
        int n;
        cin>>n;
        int m;
        cin>>m;
        int a[100000];
        for (int i=0;i<n;i++){
            cin>>a[i];
        }
        multimap<int,int>mp;
        for (int i=0;i<n;i++){
            mp.insert({abs(m-a[i]),a[i]});
        }
        for (auto x:mp)cout<<x.second<<" ";
        cout<<endl;
    }
}