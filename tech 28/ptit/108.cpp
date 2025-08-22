#include "iostream"
#include "math.h"
using namespace std;
long long in(long long n)
{
    if (n == 1)
        return 1;
    for (int i = 2; i <= sqrt(n); i++)
    {
        if (n % i == 0)
        {
            return i;
        }
    }
    return n;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long a;
        cin>>a;
        for (int i = 1; i <= a; i++)
        {
            cout << in(i) << " ";
        }
        cout << endl;
    }
}