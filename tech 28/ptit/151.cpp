#include "bits/stdc++.h"
#include "set"
using namespace std;
int main(){
    int t;
    cin>>t;
    while (t--){
        set<int>s;
        int n,m;
        cin>>n>>m;
        int a[100000];
        int b[100000];
        
        for (int i=0;i<n;i++){
            cin>>a[i];
            s.insert(a[i]);
        }
        for (int i=0;i<m;i++){
            cin>>b[i];
            s.insert(b[i]);
        }
        for (set<int>::iterator i=s.begin();i!=s.end();i++){
            cout<<*i<<" ";
        }
        
        cout<< endl;
    }
}