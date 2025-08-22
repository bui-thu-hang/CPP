#include "iostream"
#include "math.h"
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, m;
        cin >> n >> m;
        int cnt = 0;
        int check = 1;
        for (int i = 2; i <= sqrt(n); i++)
        {

            while (n % i == 0)
            {
                n /= i;
                cnt++;

                if (cnt == m)
                {
                    check = 0;
                    cout << i << endl;
                    break;
                }
            }
        }

        if (n != 1)
        {
            cnt++;
            if (cnt == m)
            {
                cout << n << endl;
                check = 0;
            }
        }

        if (check == 1)
            cout << -1 << endl;
    }
}
