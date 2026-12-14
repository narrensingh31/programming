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

int main() {
	int tt; cin >> tt;
	while(tt--) {
		string s; cin >> s;
		int n = s.length(); 
		int o = 0; 
		int z = 0;
		for (int i = 0; i < n; ++i) {
			if(s[i] == '1') {
				o++;
			}else {
				z++;
			}
		}
		if(o != z) {
			cout << min(o, z) << "\n";
		}else {
			cout << o - 1 << "\n";
		}
	}
}