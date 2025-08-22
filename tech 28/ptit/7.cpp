#include "iostream"
using namespace std;
int tn(long long n)
{
    long long sum = 0;
    long long temp = n;
    while (n > 0)
    {
        sum = sum * 10 + n % 10;
        n /= 10;
    }
    if (sum == temp)
        return 1;

    return 0;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n;
        cin >> n;
        if (tn(n) == 1)
            cout << "YES" << endl;
        if (tn(n) == 0)
            cout << "NO" << endl;
    }
}
