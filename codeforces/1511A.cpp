#include <bits/stdc++.h> 

using namespace std; 

int main() {
	int tt; cin >> tt;
	while(tt--) {
		int n; cin >> n;
		vector<int> v(n);
		int cnt = 0;
		for (int i = 0; i < n; ++i){
			cin >> v[i];	
			if(v[i] != 2) cnt++;
		} 
		cout << cnt << "\n";
	}
}