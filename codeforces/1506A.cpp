#include <bits/stdc++.h> 

using namespace std; 

int main() {
	int tt; cin >> tt;
	while(tt--) {
		long long n, m, x; cin >> n >> m >> x;
		long long row = x%n; 
		long long col = (x/n + (x%n != 0));
		if(row == 0) row = n;
		cout << (row-1)*m + col << "\n";
	}
}