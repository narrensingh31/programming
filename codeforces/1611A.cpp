#include <bits/stdc++.h> 

using namespace std; 
using ll = long long;
int main() {
	int tt; cin >> tt;
	while(tt--) {
		string s; cin >> s;
		int n = s.length();
		if((s.back()-'0')%2 == 0) {
			cout << 0 << "\n";
		}else if((s[0]-'0')%2 == 0) {
			cout << 1 << "\n";
		}else {
			bool c = 0;
			for (int i = 1; i < n-1; ++i) {
				if((s[i]-'0')%2 == 0) {
					c = 1;
					break;
				}
			}
			if(c) {
				cout << 2 << "\n";
			}else {
				cout << -1 << "\n";
			}
		}
	}
}