#include "iostream"
#include "ostream"
#include "math.h"
#include "bits/stdc++.h"
using namespace std;
int main()
{
    int n;
    cin >> n;     // vẫn còn phím enter
    cin.ignore(); // xoá 1 kí tự, nếu ghi như này tự mặc định là xoá 1 kí tự, nếu mở ngoặc (2)thì sẽ xoá 2 kí tự
    string s;
    // cin>>s;//nếu xâu ko có dấu cách
    getline(cin, s);    // nếu xâu có dấu cách ví dụ như "bùi thu hang"
    cout << s.length(); // in ra chiều dài của xâu, ví dụ như xâu "python "có chiều dài  xâu là 6
    cout << s.size();   // cũng là đếm chiều dài của xâu
    cout << s;
    string a="python";
    string b="java";
    string c=a+b;//nối 2 xâu a và b hoặc là a+=b;
    string x="abcdef";
    string y=x.substr(2,3);//cắt từ xâu c;
    cout <<y<<endl;//kết quả in ra là "cde";
    string h="12345";
    int v=stoi (h);
    cout <<v<<endl;//kết quả trả về là 1 số

}
/*
for (int i=0;i<s.length();i++){
    cout<<s[i]<<endl;             =>duyệt qua từng kí tự trong xâu
}
for (char x:s){
    cout <<x<<endl;
}
*/
//stoi:sẽ chuyển 1 số thành intether
//stoll:sẽ chuyển 1 số thành long long 
//substr :cắt xâu
//to_string :chuyển 1 số thành xâu
string s="toi muon lap trinh"
stringstream ss(s);//tách các từ trong xâu
string tmp;
int cnt =0;
while (ss>>tmp){
    cnt++;
    cout<<tmp<<endl;
}
cout<<cnt;//in ra 4 từ trong xâu
    str_reverse(str)//đảo ngược lại xâu str
