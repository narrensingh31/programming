#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;

    vector<string> v(n);
    for (int i = 0; i < n; ++i) cin >> v[i];

    if(v[0][0] == '*' || v[n-1][n-1] == '*') {
        cout << 0 << "\n";
        return 0;
    }
    vector<vector<int>> dp(n+1, vector<int> (n+1));
    dp[n-1][n-1] = 1;

    for (int i = 2*n - 3; i >= 0; --i) {
        for (int r = 0; r < n; ++r) {
            int c = i - r;
            if(c >= 0 && c < n && v[r][c] != '*') dp[r][c] = (dp[r][c+1] + dp[r+1][c])%MOD;
        }
    }

    cout << dp[0][0] << "\n";

    return 0;
}