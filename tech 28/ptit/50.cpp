#include"bits/stdc++.h"
#include "set"
using namespace std;
int main (){
    int t;
    cin>>t;
    while (t--){
        cin.ignore();
        string s;
        getline (cin,s);
        set<char>se;
        for (int i=0;i<s.size();i++){
            se.insert(s[i]);
        }
        int k;
        cin>>k;
        if (se.size()>=26-k)cout<<"1"<<endl;
        else cout<<"0"<<endl;

    }
}