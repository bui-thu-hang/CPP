#include "iostream"
#include "math.h"
using namespace std;
int main()
{
    int a[1000];
    int n;
    cin >> n;
    int c[1000] = {0};
    for (int i = 1; i <= n; i++)
    {

        cin >> a[i];
        c[a[i]]++;
    }
    for (int i = 1; i < n; i++)
    {
        for (int j = i + 1; j <= n; j++)
        {
            if (a[i] > a[j])
            {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
    for (int i = 1; i <= n; i++)
    {
        if (c[a[i]] > 0)
        {
            cout << a[i] << " ";
            c[a[i]]=0;//tránh lặp lại các số nữa, ta cho nó quay trở về mức đếm ban đấu
        }
    }
}
