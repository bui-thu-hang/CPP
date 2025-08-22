#include "iostream"
#include "math.h"
using namespace std;
int nt(int n)
{
    for (int i = 2; i <= sqrt(n); i++)

    {
        if (n % i == 0)
        {
            return 0;
            break;
        }
    }
    return 1;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        for (int i = 2; i <= n; i++)
        {
            if (nt(i) == 1)
                cout << i << " ";
        }
        cout << endl;
    }
}
