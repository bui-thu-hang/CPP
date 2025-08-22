#include "bits/stdc++.h"
#include "iostream"
using namespace std;
class Sinhvien{
    public:
    string lop,ten,ma,mail;
    public:
    friend istream &operator >>(istream &in, Sinhvien &a);
    friend ostream &operator <<(ostream &out, Sinhvien a);
};
istream &operator >>(istream &in, Sinhvien &a){
    getline (in,a.lop);
    getline (in,a.ten);
    getline (in,a.ma);
    getline (in,a.mail);

    return in;

}
ostream &operator <<(ostream &out, Sinhvien a){
    cout<<a.lop<<" "<<a.ten<<" "<<a.ma<<" "<<a.mail<<endl;
    return out;
}
bool cmp(Sinhvien a, Sinhvien b){
    if (a.lop != b.lop)
    return a.lop<b.lop;
    else {
        return a.ma<b.ma;
    }
}
int main (){
    int n;
    cin>>n;
    cin.ignore();
    Sinhvien a[100];
    for (int i=0;i<n;i++){
        cin>>a[i];

    }
    sort (a,a+n,cmp);
    for (int i=0;i<n;i++){
        cout<<a[i];
    }
}