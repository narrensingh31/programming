#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m; cin >> n >> m;
    vector<int> v(n);
    for (int i = 0; i < n; ++i) cin >> v[i]; 
    vector<vector<long long>> dp(n, vector<long long> (m+2));
    
    if(v[0]) {
        dp[0][v[0]] = 1;
    }else { 
        for (int i = 1; i <= m; ++i) dp[0][i] = 1;
    }

    for (int i = 1; i < n; ++i) {
        if(v[i]) {
            dp[i][v[i]] = (dp[i-1][v[i]] + dp[i-1][v[i]+1] + dp[i-1][v[i]-1])%MOD;
        }else {
            for (int j = 1; j <= m; ++j) {
                dp[i][j] = (dp[i-1][j] + dp[i-1][j-1] + dp[i-1][j+1])%MOD;
            }
        }
    }

    int sum = 0; 

    for (int i = 1; i <= m; ++i) {
        sum = (sum + dp[n-1][i])%MOD;
    }
    
    cout << sum << "\n";

    return 0;
}