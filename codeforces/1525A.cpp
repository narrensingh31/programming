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
		int k; cin >> k;
		int g = __gcd(k, 100 - k);
		cout << k/g + (100-k)/g << "\n";
	}
}