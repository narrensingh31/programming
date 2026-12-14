#include <bits/stdc++.h> 

using namespace std; 
using ll = long long;
int main() {
	int tt; cin >> tt;
	while(tt--) {
		int n; cin >> n; 
		vector<int> v(n);
		bool c = 0;
		for (int i = 0; i < n; ++i) {
			cin >> v[i]; 
			if(v[i] < 0) {
				c = 1;
			}
		}
		if(c) {
			cout << "NO\n";
			continue;
		}
		int g = 0; 
		int mx = -10000;
		int mi = 10000;
		for (int i = 0; i < n; ++i) {
			g = __gcd(v[i], g);
			mx = max(v[i], mx);
			mi = min(v[i], mi);
		}
		cout << "YES\n";
		cout << (mx - min(mi, g))/g + 1 << "\n";
		for (int i = min(mi, g); i <= mx; i += g) {
			cout << i << " ";
		}
		cout << "\n";
	}
}