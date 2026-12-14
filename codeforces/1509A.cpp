#include <bits/stdc++.h> 

using namespace std; 

int main() {
	int tt; cin >> tt;
	while(tt--) {
		int n; cin >> n;
		vector<int> v(n);
		for (int i = 0; i < n; ++i) cin >> v[i];
		sort(v.begin(), v.end(), [&](auto &x, auto &y) {
			return x%2 < y%2;
		});
		for (int i : v) cout << i << " ";
		cout << "\n";
	}
}