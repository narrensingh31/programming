#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n; 

    int sum = (n*n + n)/2;
    if(sum&1) {
        cout << 0 << "\n";
        return 0;
    }
    int tar = sum/2;
    vector<vector<long long>> dp(n+1, vector<long long>(sum+1)); 

    dp[0][0] = 1;

    for (int i = 1; i <= n; ++i) {
        dp[i][0] = 1;
        for (int j = 1; j <= tar; ++j) {
            if(j < i) dp[i][j] = dp[i-1][j]; 
            else dp[i][j] = (dp[i-1][j] + dp[i-1][j-i])%(MOD);
        }
    }

    cout << (dp[n][tar]*500000004)%MOD << "\n";


    return 0;
}