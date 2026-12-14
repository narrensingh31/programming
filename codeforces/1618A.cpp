#include <bits/stdc++.h> 

using namespace std; 
using ll = long long;

int e(int x) {
	int ans = 1;
	for (int i = 0; i < 6; ++i) ans *= x;
	return ans;
}

int f(int n) {
	int i = 1;
	int cnt = 0;
	while(e(i) <= n) {
		cnt++;
		i++;
	}
	return cnt;
}

int main() {
	int tt; cin >> tt;
	while(tt--) {
		vector<int> v(7);
		for (int i = 0; i < 7; ++i) cin >> v[i];
		if(v[0] + v[1] + v[2] == v[6]) {
			cout << v[0] << " " << v[1] << " " << v[2] << "\n";
		}else if(v[0] + v[1] + v[3] == v[6]){
			cout << v[0] << " " << v[1] << " " << v[3] << "\n";
		}
	}
}