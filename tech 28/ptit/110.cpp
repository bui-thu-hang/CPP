#include "iostream"
#include "math.h"
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n;
        cin >> n;
        long long a[100];
        a[0] = 0;
        a[1] = 1;
        int check = 0;
        for (int i = 2; i <= 92; i++)
        {
            a[i] = a[i - 1] + a[i - 2];
            if (n == a[i])
            {
                check = 1;
                break;
            }
        }

        if (n < 2)
            cout << "YES" << endl;
        if (n >= 2)
        {
            if (check == 1)
                cout << "YES" << endl;

            else if (check == 0)
                cout << "NO" << endl;
        }
    }
}