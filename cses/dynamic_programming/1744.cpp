#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b; cin >> a >> b;

    vector<vector<int>> dp(a+1, vector<int> (b+1, 1e9 + 7));

    for (int i = 1; i <= a; ++i) dp[i][1] = i - 1; 
    for (int i = 1; i <= b; ++i) dp[1][i] = i - 1;
    dp[1][1] = 0;
    for (int i = 2; i <= a; ++i) {
        for (int j = 2; j <= b; ++j) {
            if(i == j) dp[i][j] = 0;
            for (int k = 1; k < i; ++k) {
                dp[i][j] = min(dp[i][j], dp[k][j] + dp[i-k][j] + 1);
            }
            for (int k = 1; k < j; ++k) {
                dp[i][j] = min(dp[i][j], dp[i][k] + dp[i][j-k] + 1);
            }
        }
    }



    cout << dp[a][b] << "\n";

    return 0;
}