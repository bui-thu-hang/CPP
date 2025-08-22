#include<bits/stdc++.h>

using namespace std;
int n, m;
char a[405][405];

void Fill(int x, int y, char Cur, char New)
{
    if (x < 0 || x >= n || y < 0 || y >= m) return;
    if (a[x][y] != Cur) return;
    a[x][y] = New;
    Fill(x + 1, y, Cur, New);
    Fill(x - 1, y, Cur, New);
    Fill(x, y + 1, Cur, New);
    Fill(x, y - 1, Cur, New);
}

void Solve()
{
	for(int i = 0; i < n; i++) {
		for(int j = 0; j < m; j++) {
			if(a[i][j] == 'O') {
				a[i][j] = '-';
			}
		}
	}
	for(int i = 0; i < n; i++) {
		if(a[i][0] == '-') Fill(i, 0, '-', 'O');
	}
	for(int i = 0; i < n; i++) {
		if(a[i][m - 1] == '-') Fill(i, m - 1, '-', 'O');
	}
	for(int i = 0; i < m; i++) {
		if(a[0][i] == '-') Fill(0, i, '-', 'O');
	}
	for(int i = 0; i < m; i++) {
		if(a[n - 1][i] == '-') Fill(n - 1, i, '-', 'O');
	}
	for(int i = 0; i < n; i++) {
		for(int j = 0; j < m; j++) {
			if(a[i][j] == '-') a[i][j] = 'X';
		}
	}
}

int main(){
    int t;
    cin >> t;
    while(t--){
        cin >> n >> m;
        for(int i = 0; i < n; i++) {
        	for(int j = 0; j < m; j++)
        		cin >> a[i][j];
		}
        Solve();
        for(int i = 0; i < n; i++) {
        	for(int j = 0; j < m; j++)
        		cout << a[i][j] << " ";
        	cout << endl;
    	}
	}
    return 0;
}