#include "map"
#include "set"
using namespace std;
//(key,value)
// find
// count
int main()
{
    map<int, int> mp;
    mp[100] = 200; //(100,200)
    mp[200] = 300; //(200,300)
    mp.insert({300, 400});
    mp.insert({400, 500});
    cout << mp.size() << endl; // in ra 4 giá tri map
    mp[100] = 300;             //(100,300)
    cout << mp.size() << endl; // in ra 4 giá trị vì thay thế mp[100]=200;
    set<int> s;
    for (int i = 0; i < 0; i++)
    {
        s.insert(i);
    }
    if (s.count(5) != 0)
        cout << "YES"; // tìm trong chuỗi s đó có phần tử bằng 5 ko
    // erase(5): xoá phần tử 5 ra khỏi xâu s
    for (int x : s)
        cout << x << " "; // in ra các phần tử trong xâu s;
        cout<<*s.begin()<<endl;//trỏ tới phần tử đầu tiên tron set
        cout<<*s.rbegin()<<endl;//trỏ tới phần tử cuối cùng trong set
}
//các phần tử trong set thì ko giống nhau
còn trong multiset thì các phần tử giống nhau vân tồn tại được
unorderd_set//ko sắp xếp theo thứ tự từ bé tới lớn nữa


