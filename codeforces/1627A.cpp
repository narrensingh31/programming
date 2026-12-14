#include <bits/stdc++.h> 

using namespace std; 
using ll = long long;

int e(int x) {
	int ans = 1;
	for (int i = 0; i < 6; ++i) ans *= x;
	return ans;
}

int f(int n) {
	int i = 1;
	int cnt = 0;
	while(e(i) <= n) {
		cnt++;
		i++;
	}
	return cnt;
}

int diff(string s1, string s2) {
	int cnt = 0;
	if(s1.length() != s2.length()) {
		return 1e9+7;
	}
	int n = s1.length();
	for (int i = 0; i < n; ++i) {
		if(s1[i] != s2[i]) {
			cnt++;
		}
	}
	return cnt;
}

int main() {
	int tt; cin >> tt;
	while(tt--) {
		int n, m, r, c; cin >> n >> m >> r >> c;
		vector<string> v(n); 
		for (int i = 0; i < n; ++i) cin >> v[i];
		if(v[r-1][c-1] == 'B') {
			cout << 0 << "\n";
		}else {
			bool check = 0;
			for (int i = 0; i < m; ++i) {
				if(v[r-1][i] == 'B') check = 1;
			}
			for (int i = 0; i < n; ++i) {
				if(v[i][c-1] == 'B') check = 1;
			}
			if(check) {
				cout << 1 << "\n";
			}else {
				for (int i = 0; i < n; ++i) {
					for (int j = 0; j < m; ++j) {
						if(v[i][j] == 'B') check = 1;
					}
				}
				if(check) {
					cout << 2 << "\n";
				}else {
					cout << -1 << "\n";
				}
			}
		}
	}
}