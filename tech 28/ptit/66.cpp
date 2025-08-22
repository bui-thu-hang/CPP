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
        long long a[n];
        long long b[m];
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
        }
        for (int j = 1; j <= m; j++)
        {
            cin >> b[j];
        }
        for (int i = 1; i <= n; i++)
        {
            for (int h = i + 1; h <= n; h++)
            {
                if (a[i] < a[h])
                {
                    int temp = a[i];
                    a[i] = a[h];
                    a[h] = temp;
                }
            }
        }
        for (int j = 1; j <= m; j++)
        {
            for (int k = j + 1; k <= m; k++)
            {
                if (b[j] > b[k])
                {
                    int tam = b[j];
                    b[j] = b[k];
                    b[k] = tam;
                }
            }
        }
        cout<<a[1]*b[1]<<endl;
    }
}