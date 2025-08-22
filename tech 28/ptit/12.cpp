#include "iostream"
#include "math.h"
#include "iomanip"
using namespace std;
double tinh(float x1, float y1, float x2, float y2)
{
    double n;
    double m;
    m = pow((x1 - x2), 2) + pow((y1 - y2), 2);
    n = float(sqrt(m));
    cout << fixed << setprecision(4) << n << endl;
    return m;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        double n;
        float x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;
        tinh(x1, y1, x2, y2);
    }
}