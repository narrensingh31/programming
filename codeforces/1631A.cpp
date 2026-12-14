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
		vector<int> a(n), b(n); 
		for (int i = 0; i < n; ++i) cin >> a[i];
		for (int i = 0; i < n; ++i) cin >> b[i];
		for (int i = 0; i < n; ++i) {
			if(b[i] > a[i]) swap(a[i], b[i]);
		}
		cout << (*max_element(a.begin(), a.end()))*(*max_element(b.begin(), b.end())) << "\n";
	}
}