#include <bits/stdc++.h> 

using namespace std;

int main() {
	int tt; cin >> tt;
	while(tt--) {
		string s; cin >> s;
		int cnt = 0;
		for (char c : s) {
			if(c == 'N') cnt++;
		}
		if(cnt == 1) {
			cout << "NO\n";
		}else {
			cout << "YES\n";
		}
	}
}