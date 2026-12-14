#include <bits/stdc++.h> 

using namespace std;

int main() {
	int tt; cin >> tt;
	while(tt--) {
		int n; cin >> n;
		vector<int> a(n), b(n);
		int suma = 0, sumb = 0;
		for (int i = 0; i < n; ++i) {
			cin >> a[i];
			suma += a[i];
		}
		for (int i = 0; i < n; ++i) {
			cin >> b[i];
			sumb += b[i];
		}
		if(suma != sumb) {
			cout << -1 << "\n";
			continue;
		}
		vector<pair<int,int>> mv;
		for (int i = 0; i < n; ++i) {
			if(a[i] <= b[i]) continue; 
			for (int j = 0; j < n; ++j) {
				if(i == j || a[j] >= b[j]) continue;
				int tmp = min(a[i] - b[i], b[j] - a[j]); 
				a[j] += tmp; 
				a[i] -= tmp;
				for (int k = 0; k < tmp; ++k) {
					mv.push_back({i+1, j+1});
				}
			}
		}
		cout << mv.size() << "\n";
		for (auto [i, j] : mv) {
			cout << i << " " << j << "\n";
		}
	}
}