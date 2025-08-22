#include <bits/stdc++.h>
#include <set>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;

        if (n == 0 || m == 0) {
            cout << "Arrays are empty." << endl;
            continue;
        }

        vector<int> a(n);
        vector<int> b(m);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        for (int i = 0; i < m; i++) {
            cin >> b[i];
        }

        set<int> giao, hop;
        int i = 0, j = 0;

        while (i < n && j < m) {
            if (a[i] < b[j]) {
                hop.insert(a[i]);
                i++;
            } else if (b[j] < a[i]) {
                hop.insert(b[j]);
                j++;
            } else { // Chỉnh sửa ở đây
                giao.insert(a[i]);
                hop.insert(a[i]);
                i++;
                j++;
            }
        }

        while (i < n) hop.insert(a[i++]);
        while (j < m) hop.insert(b[j++]);
        for (set<int>::iterator it=giao.begin();it!=giao.end();it++){
            cout<<*it<<" ";
        }

        cout << endl;
    }
    return 0;
}
