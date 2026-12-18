#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;

vector<long long> f(int n) {
    vector<long long> s(n+1), ns(n+1);
    vector<long long> dp(n+1);
    s[1] = 1;
    ns[1] = 1;
    dp[1] = 2;
    for (int i = 2; i <= n; ++i) {
        s[i] = (4*s[i-1] + ns[i-1])%MOD; 
        ns[i] = (s[i-1] + 2*ns[i-1])%MOD;
        dp[i] = (s[i] + ns[i])%MOD;
    }
    return dp;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tt; cin >> tt; 
    vector<long long> dp = f(1e6+5);
    while(tt--) {
        int x; cin >> x;
        cout << dp[x] << "\n";
    }

    return 0;
}

/*
| | |
|   |

nsplit[i] = split[i-1] + 2*nsplit[i-1];

split[i] = 4*split[] + nsplit[i-1];

*/