#include<bits/stdc++.h>
using namespace std;
int main() {
	ifstream fin("VANBAN.in");
	string s;
	set<string> se;
	while(fin >> s) {
		for(int i = 0; i < s.size(); i++)
			s[i] = tolower(s[i]);
		se.insert(s);
	}
	for(auto it : se)
		cout << it << endl;
	return 0;
}