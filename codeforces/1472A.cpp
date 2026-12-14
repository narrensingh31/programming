#include <bits/stdc++.h> 

using namespace std; 
using ll = long long;
int main() {
	int tt; cin >> tt;
	while(tt--) {
		int w, h, n; cin >> w >> h >> n;
		int x = __builtin_ctz(w);
		int y = __builtin_ctz(h); 
		if(1LL*(1<<x)*(1<<y) >= n) {
			cout << "YES\n";
		}else {
			cout << "NO\n";
		}
	}
}