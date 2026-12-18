#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; ++i) cin >> v[i];
    // dp[i][j] = maximum score of the starting player from this config
    // dp[i][j] = max(v[i] + min(dp[i+2][j], dp[i+1][j-1]), v[j] + min(dp[i+1][j-1], dp[i][j-2]));

    vector<vector<long long>> dp(n, vector<long long> (n));

    for (int i = 0; i < n; ++i) dp[i][i] = v[i]; 
    for (int j = 0; j < n - 1; ++j) dp[j][j+1] = max(v[j], v[j+1]);
    // n - l = x;
    for (int l = 3; l <= n; ++l) {
        for (int i = 0; i <= n - l; i++) {
            int j = i + l - 1;
            dp[i][j] = max(v[i] + min(dp[i+2][j], dp[i+1][j-1]), v[j] + min(dp[i+1][j-1], dp[i][j-2]));
        }
    }
    
    cout << dp[0][n-1] << "\n";

    return 0;
}