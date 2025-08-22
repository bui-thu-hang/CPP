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
        int a[10000];
        int b[10000];
        int c[20000];
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        for (int j = 0; j < m; j++)
        {
            cin >> b[j];
        }
        int k = n + m;
        int dem = 0;
        for (int i = 0; i < n; i++)
        {
            c[dem] = a[i];
            dem++;
        }
        
        for (int j = 0; j < m; j++)
        {
            c[dem] = b[j];
            dem++;
        }
        
        for (int i = 0; i < k; i++)
        {
            for (int j = i + 1; j < k; j++)
            {
                if (c[i] > c[j])
                {
                    int temp = c[i];
                    c[i] = c[j];
                    c[j] = temp;
                }
            }
        }
        for (int i = 0; i < k; i++)
        {
            cout << c[i] << " ";
        }
        cout << endl;
    }
}
