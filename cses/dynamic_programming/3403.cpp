#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m; cin >> n >> m;
    vector<int> v(n), b(m);
    for (int i = 0; i < n; ++i) cin >> v[i];
    for (int j = 0; j < m; ++j) cin >> b[j]; 

    vector<vector<int>> dp(n + 1, vector<int> (m + 1));
    map<pair<int,int>, pair<int,int>> mp;
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            int cost = (v[i-1] == b[j-1]); 
            dp[i][j] = max({dp[i-1][j], dp[i][j-1], dp[i-1][j-1] + cost});
        }
    }

    int i = n; 
    int j = m;

    vector<int> ans;
    while(i >= 1 && j >= 1) {
        if(dp[i][j] == dp[i-1][j]) {
            i--;
        }else if(dp[i][j] == dp[i][j-1]) {
            j--;
        }else{
            ans.push_back(v[i-1]);
            i--;
            j--;
        }
    }
    reverse(ans.begin(), ans.end());
    cout << ans.size() << "\n"; 
    for (int i : ans) cout << i << " "; 
    cout << "\n";


    return 0;
}