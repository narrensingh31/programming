#include <bits/stdc++.h>
using namespace std;

const int INF = 1e9 + 7;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;
    int x; cin >> x;
    vector<int> v(n);
    for (int &i : v) cin >> i; 

    vector<int> dp(x+1, INF);
    dp[0] = 0; 

    for (int i = 1; i <= x; ++i) {
        for (int c : v) {
            if(i-c >= 0) dp[i] = min(dp[i], 1 + dp[i-c]);
        }
    }
    cout << (dp[x] == INF ? -1 : dp[x]) << "\n";

    return 0;
}