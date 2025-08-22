#include<bits/stdc++.h>
using namespace std;
struct thoigian{
	int gio, phut, giay;
};
bool cmp(thoigian a, thoigian b) {
	if(a.gio != b.gio)
		return a.gio < b.gio;
	else {
		if(a.phut != b.phut)
			return a.phut < b.phut;
		else 
			return a.giay < b.giay;
	}
}
int main() {
	int n; cin >> n;
	thoigian a[n];
	for(int i = 0; i < n; i++) {
		cin >> a[i].gio >> a[i].phut >> a[i].giay;
	}
	sort(a, a + n, cmp);
	for(int i = 0; i < n; i++)
		cout << a[i].gio << " " << a[i].phut << " " << a[i].giay << endl;
}