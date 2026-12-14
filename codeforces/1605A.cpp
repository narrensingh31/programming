#include <bits/stdc++.h> 

using namespace std; 

int main() {
	int tt; cin >> tt;
	while(tt--) {
		int a1, a2, a3; cin >> a1 >> a2 >> a3;
		int s = a1+a2+a3;
		if(s%3) {
			cout << 1 << "\n";
		}else {
			cout << 0 << "\n";
		}
	}
}