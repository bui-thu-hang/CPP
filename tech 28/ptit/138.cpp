#include "iostream"
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, m;
        cin >> n >> m;
        int a[1000][1000];
        int b[1000000];
        int dem = 0;
        int k = n * m;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                cin >> a[i][j];
            }
        }
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {

                b[dem] = a[i][j];
                dem++;
            }
        }

        for (int i = 0; i < k; i++)
        {
            for (int j = i + 1; j <k; j++)
            {
                if (b[j] < b[i])
                {
                    int temp = b[i];
                    b[i] = b[j];
                    b[j] = temp;
                }
            }
        }
        for (int i = 0; i <k; i++)
        {
            cout << b[i] << " ";
        }
        cout << endl;
    }
}