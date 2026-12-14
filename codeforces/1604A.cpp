#include <bits/stdc++.h> 

using namespace std; 

int main() {
	int tt; cin >> tt;

	while(tt--){
		int n; cin >> n;
		vector<int> v(n+1);
		for (int i = 1; i < n+1; ++i) cin >> v[i];
		int idx = 1;
		int cnt = 0;
		for (int i = 1; i < n+1; ++i) {
			if(v[i] <= idx) {
				idx++;
			}else {
				int tmp = v[i] - idx;
				idx += tmp;
				cnt += tmp;
				idx++;
			}
		}
		cout << cnt << "\n";
	}
}