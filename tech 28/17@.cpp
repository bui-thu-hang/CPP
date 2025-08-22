#include<bits/stdc++.h>
using namespace std;
int check(int a[], int n, int x) {
	int j = 0;
	for(int i = 0; i < n; i++) {
		while(a[i] - a[j] > x) {
			j++;
		}
		if(a[i] - a[j] == x)
			return 1;
	}
	return 0;
}
int main() {
	int t; cin >> t;
	while(t--) {
		int n, x; 
		cin >> n >> x;
		int a[n];
		for(int i = 0; i < n; i++) {
			cin >> a[i];
		}
		sort(a, a + n);
		if(check(a, n, x))
			cout << 1 << endl;
		else 
			cout << -1 << endl;
	}
}