#include<bits/stdc++.h>
using namespace std;
int x;
bool cmp(pair<int, int> a, pair<int, int> b) {
	if(abs(x - a.second) == abs(x - b.second))
		return a.first < b.first;
	else 
		return abs(x - a.second) < abs(x - b.second);
}
int main() {
	int t; cin >> t;
	while(t--) {
		int n;
		cin >> n >> x;
		pair<int, int> a[n];
		for(int i = 0; i < n; i++) {
			a[i].first = i;
			cin >> a[i].second;
		}
		sort(a, a + n, cmp);
		for(int i = 0; i < n; i++)
			cout << a[i].second << " ";
		cout << endl;
	}
	return 0;
}