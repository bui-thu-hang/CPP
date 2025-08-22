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
        long long k;
        cin >> n;
        cin >> k;
        int s = 0;
        for (int i = 1; i <= n; i++){
            s+=i%k;
        }
        if (s==k)cout<<1<<endl;
        else if (s!=k)cout <<0<<endl;
    }
}