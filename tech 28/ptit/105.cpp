#include "iostream"
#include "math.h"
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        int dem = 0;
        int cnt = 0;
        for (int i = 2; i <= sqrt(n); i++)
        {

            if (n % i == 0)
            {
                while (n % i == 0)
                {
                    n /= i;
                    dem++;
                }
                cnt++;
            }
        }
        if (n > 1)
        {
            cnt++;
            dem++;
        }

        if (dem == 3 && cnt == 3)
            cout << 1 << endl;
        else
            cout << 0 << endl;
    }
}