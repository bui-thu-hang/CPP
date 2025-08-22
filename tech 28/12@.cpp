 #include<bits/stdc++.h>
using namespace std;
int main() {
	ifstream in1("DATA1.in");
	ifstream in2("DATA2.in");
	string s1, s2;
	set<string> se;
	map<string, int> mp;
	while(in1 >> s1) {
		for(int i = 0; i < s1.size(); i++)
			s1[i] = tolower(s1[i]);
		se.insert(s1);
		mp[s1] = 1;
	}
	while(in2 >> s2) {
		for(int i = 0; i < s2.size(); i++)
			s2[i] = tolower(s2[i]);
		se.insert(s2);
		if(mp[s2] == 1)
			mp[s2] = 2;
	}
	for(auto it : se)
		cout << it << " ";
	cout << endl;
	for(auto i : mp) {
		if(i.second == 2)
			cout << i.first << " ";
	}
	in1.close();
	in2.close();
	return 0;
}