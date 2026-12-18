#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, x; cin >> n >> x;
    vector<int> v(n);
    for (int i = 0; i < n; ++i) cin >> v[i];

    vector<int> dp(x+1); 
    dp[0] = 1;

    int MOD = 1e9+7;

    for (int i = 1; i <= x; ++i) {
        for (int c : v) {
            if(i-c >= 0) dp[i] = (dp[i] + dp[i-c])%MOD;
        }
    }

    cout << dp[x] << "\n";

    return 0;
}