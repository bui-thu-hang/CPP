#include "iostream"
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        char y;
        char h = 0;
        cin >> y;
        if (y >= 'a' && y <= 'z')
        {
            h = toupper(y);
            cout << h << endl;
        }
        if (y >= 'A' && y <= 'Z')
        {
            h = tolower(y);
            cout << h << endl;
        }
    }
}