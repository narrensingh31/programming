#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9+7;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, x; cin >> n >> x;

    vector<int> v(n);
    for (int i = 0; i < n; ++i) cin >> v[i];

    vector<int> dp(x+1);
    dp[0] = 1;
    for (int c : v) {
        for (int i = c; i <= x; ++i) {
            dp[i] = (dp[i-c] + dp[i])%MOD;
        }
    }

    cout << dp[x] << "\n";

    return 0;
}