#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n; 

    vector<int> v(n);
    int sum = 0;
    for (int i = 0; i < n; ++i) {
        cin >> v[i];
        sum += v[i];
    }
    vector<vector<int>> dp(n+1, vector<int> (sum+1));
    dp[0][0] = 1;
    for (int i = 1; i < n + 1; ++i) {
        dp[i][0] = 1;
        for (int j = 1; j <= sum; ++j) {
            if(j >= v[i-1]) dp[i][j] = (dp[i-1][j]|dp[i-1][j-v[i-1]]);
            else dp[i][j] = dp[i-1][j];
        }
    }

    vector<int> ans; 
    for (int i = 1; i <= sum; ++i) {
        if(dp[n][i]) ans.push_back(i);
    }

    cout << ans.size() << "\n";
    for (int i : ans) cout << i << " "; 
    cout << "\n";
    

    return 0;
}