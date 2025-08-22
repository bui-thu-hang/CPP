#include "iostream"
using namespace std;
int fb(int n)
{
    long long a[n];
    a[1] = 1; a[2] = 1;
    for (int i = 3; i <= n; i++)
    {
        a[i] = a[i - 1] + a[i - 2];
    }
    cout << a[n] << endl;
    return a[n];
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        fb(n);
    }
}