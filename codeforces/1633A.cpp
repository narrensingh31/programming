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
		int n; cin >> n;
		if(n%7 == 0) {
			cout << n << "\n";
			continue;
		}
		int p1 = diff(to_string(n), to_string(n-n%7));
		int p2 = diff(to_string(n), to_string(((n+6)/7)*7));
		if(p1 >= p2) {
			cout << ((n+6)/7)*7 << "\n";
		}else {
			cout << n - n%7 << "\n";
		}
	}
}