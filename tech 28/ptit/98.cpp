#include "iostream"
#include "math.h"
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int x, y;
        cin >> x >> y;
        long long p;
        cin >> p;
        int kq = 1;
        while (y--)
        {
            kq = (kq * x) % p;
        }
        cout << kq << endl;
    }
}