#include <bits/stdc++.h> 

using namespace std;

int main() {
	int tt; cin >> tt;
	while(tt--) {
		int n, d; cin >> n >> d;
		vector<int> v(n);
		for (int i = 0; i < n; ++i) cin >> v[i];
		sort(v.begin(), v.end());
		bool c = 0;
		for (int i = 0; i < n; ++i) {
			if(v[i] > d) c = 1;
		}
		if(!c) {
			cout << "YES\n";
		}else {
			if(v[0] + v[1] <= d) {
				cout << "YES\n";
			}else {
				cout << "NO\n";
			}
		}
	}
}