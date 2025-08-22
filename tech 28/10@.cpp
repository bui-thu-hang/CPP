#include<bits/stdc++.h>
using namespace std;
int main() {
	ifstream fin("DATA.in");
	int x;
	map<int, int> mp;
	while(fin >> x) {
		mp[x]++;
	}
	for(auto i : mp)
		cout << i.first << " " << i.second << endl;
	return 0;
}