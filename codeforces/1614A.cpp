#include <bits/stdc++.h> 

using namespace std; 

int main() {
	int tt; cin >> tt;
	while(tt--) {
		int n, l, r, k; cin >> n >> l >> r >> k;
		vector<int> v(n);
		for (int i = 0; i < n; ++i) cin >> v[i]; 
		sort(v.begin(), v.end()); 
		int ans = 0;
		int curr = 0;
		for (int i = 0; i < n; ++i) {
			if(v[i] < l || v[i] > r) continue;
			if(curr + v[i] <= k) {
				ans++;
				curr += v[i];
			}else {
				break;
			}
		}
		cout << ans << "\n";
	}
}