#include<bits/stdc++.h>

using namespace std;

int tangchat(string s){
	for(int i = 6 ; i < s.size() - 1 ; i++){
		if(s[i] >= s[i + 1]) return 0;
	}
	return 1;
}

int bangnhau(string s){
	for(int i = 6 ; i < s.size() - 1 ; i++){
		if(s[i] != s[i + 1]) return 0;
	}
	return 1;
}

int bangnua(string s){
	if(s[s.size() - 1] != s[s.size() - 2]) return 0;
	if((s[s.size() - 3] != s[s.size() - 4]) || (s[s.size() - 4] != s[s.size() - 5])) return 0;
	return 1;
}

int locphat(string s){
	for(int i = 6 ; i < s.size() ; i++){
		if(s[i] != '6' && s[i] != '8') return 0;
	}
	return 1;
}

int main(){
	int t;
	cin >> t;
	cin.ignore();
	while(t--){
		string s;
		getline(cin, s);
		s.erase(8, 1);
		if(tangchat(s) || bangnhau(s) || bangnua(s) || locphat(s)) cout << "YES\n";
		else cout << "NO\n";
	}
}