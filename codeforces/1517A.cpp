#include <bits/stdc++.h>

using namespace std;

int main() {
	int tt; cin >> tt;
	while(tt--) {
		long long n; cin >> n; 
		if(n%2050 != 0) {
			cout << -1 << "\n";
			continue;
		}
		long long x = n/2050;
		int ans = 0;
		for (char c : to_string(x)) {
			ans += (c-'0');
		}
		cout << ans << "\n";
	}
}