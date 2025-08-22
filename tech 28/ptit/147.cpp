#include "bits/stdc++.h"
using namespace std;
int main (){
    int t;
    cin>>t;        cin.ignore();

    map<string,int>mp;
    while (t--){
        string s;

        getline (cin,s);
        for (int i=0;i<s.size();i++)
        {
            s[i]=tolower(s[i]);
        }
        stringstream ss(s);
        stringstream s1(s);
        string tmp;
        string res;
        string tong;
        while (ss>>tmp){
            res=tmp;

        }
        while (s1>>tong){
            if(tong!=tmp)
                res+=tong[0];

        }
        if (mp[res]==0){
            cout<<res<<"@ptit.edu.vn"<<endl;

        }
        else {
            cout<<res<<mp[res]+1<<"@ptit.edu.vn"<<endl;
        }
        mp[res]++;
        
    
        
    }

}