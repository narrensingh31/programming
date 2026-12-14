#include <bits/stdc++.h> 

using namespace std; 
using ll = long long;
int main() {
	int tt; cin >> tt;
	while(tt--) {
		ll n; cin >> n;
		// -n+1 -n+2 ... 0 ... n-2 n-1 n
		cout << -n+1 << " " << n << "\n";
	}
}