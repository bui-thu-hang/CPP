// vecto<kieu dữ liệu>ten_vecto
// puck_back()
#include "bits/stdc++.h"
using namespace std;
int main()
{
    vecto<int> v;
    v.push_back(10);
    v.push_back(20);
    for (vecto<int>::iterator it = v.begin(); it != v.end(); ++it) // con trỏ sẽ đi từ phần tử đầu tiên và tới gần cuối cùng
    {
        cout << *it << endl;
    }
    // hoặc là sử dụng auto
    for (auto it = v.begin(); it != v.endl; it++)
    {
        cout << *it << endl;
    }
    int n;
    cin >> n;
    vecto<int> v(n) // khai bao vecto đã có sẵn n phần tử
}
int main()
{
    string s = "ngon ngư lap trinh java";
    stringstream ss(s);
    string tmp;
    vecto<string> v;
    while (ss >> tmp)
    {
        v.push_back(tmp);
    }
    for (string x : v)
    {
        cout << x << endl; // sẽ in ra từng từ trong chuỗi s
    }
}
// hàm pair
// vd :pair<int ,int>v;
pair<dữ liệu 1, dữ liệu 2> v;
pair<int, int> v;
v.first
    v.second int
    main()
{
    pair<int, int> v = make_pair(100, 200);
    // hoặc là
    pair<int, int> v = {100, 200};
    cout << v.first << endl;  // in ra 100
    cout << v.second << endl; // in ra 200
    tuple<int, int, int> t{1, 2, 3};
    cout<<get<1>(t)<<endl;//truy cập vào phần tử thứ nhất của tuple

}