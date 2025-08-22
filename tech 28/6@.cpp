#include<bits/stdc++.h>
using namespace std;
int cnt = 0;
string chuanhoa(string s) {
	stringstream ss(s);
	string tmp, res;
	while(ss >> tmp) {
		res += toupper(tmp[0]);
	}
	return res;
}
string chuanhoa1(string s) {
	for(int i = 0; i < s.size(); i++) {
		if(isalpha(s[i]))
			s[i] = tolower(s[i]);
	}
	return s;
}
class GV {
	public:
		string hten, mon, ten, ma = "GV", tenth;
		void nhap() {
			cnt++;
			if(cnt >= 10)
				ma += to_string(cnt);
			else 
				ma += '0' + to_string(cnt);
			getline(cin, hten);
			tenth = chuanhoa1(hten);
			stringstream s(hten);
			string tmp;
			while(s >> tmp) {
				ten = tmp;
			}
			getline(cin, mon);
			mon = chuanhoa(mon);
		}
		void in() {
			cout << ma << " " << hten << " " << mon << endl;
		}
};
bool cmp(GV a, GV b) {
	if(a.ten != b.ten)
		return a.ten < b.ten;
	else 
		return a.ma < b.ma;
}
int main() {
	int n; cin >> n;
	cin.ignore();
	GV a[n];
	for(int i = 0; i < n; i++) {
		a[i].nhap();
	}
	int t; cin >> t;
	cin.ignore();
	while(t--) {
		string s;
		getline(cin, s);
		cout << "DANH SACH GIANG VIEN THEO TU KHOA " << s << ":" << endl;
		s = chuanhoa1(s);
		for(int i = 0; i < n; i++) {
			if(a[i].tenth.find(s) != string::npos)
				a[i].in();
		}
	}
}