#include <bits/stdc++.h> 

using namespace std; 

int main() {
	int tt; cin >> tt;
	while(tt--) {
		int n; cin >> n; 
		vector<int> v(n);
		for (int i = 0; i < n; ++i) cin >> v[i];
		bool c = 0;
		for (int i = 0; i < n; ++i) {
			int r = sqrt(v[i]);
			if(r*r != v[i]) {
				cout << "YES\n";
				c = 1;
				break;
			}
		}
		if(!c) {
			cout << "NO\n";
		}
	}
}