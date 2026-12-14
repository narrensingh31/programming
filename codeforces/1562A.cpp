#include <bits/stdc++.h> 

using namespace std; 

int main() {
	int tt; cin >> tt;
	while(tt--) {
		int l, r; cin >> l >> r;
		if(l <= r/2) {
			if(r%2) {
				cout << r%((r+1)/2) << "\n";
			}else {
				cout << r%(r/2 + 1) << "\n";
			}
		}else {
			cout << r%l << "\n";
		}
	}
}