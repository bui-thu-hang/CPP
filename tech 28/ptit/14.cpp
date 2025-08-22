#include "iostream"
#include "math.h"

using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int x;
        cin >> x;

        for (int i = 2; i <= sqrt(x); i++)
        {
            if (x % i == 0)
            {
                int dem = 0;
                while (x % i == 0)
                {
                    dem++;
                    x /= i;
                }
                cout << i << " " << dem << " ";
            }
        }
        if (x != 1)

            cout << x << " " << 1;
        cout << endl;
    }
}
