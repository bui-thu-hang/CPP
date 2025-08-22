#include "iostream"
#include "bits/stdc++.h"
using namespace std;
int main (){
    int t;
    cin>>t;
    cin.ignore();
    while (t--){
        string a;
        getline (cin,a);
        stringstream ss(a);
        string tmp;
        int cnt=0;
        while (ss>>tmp){
            cnt++;
        }
        cout<<cnt<<endl;

    }
}