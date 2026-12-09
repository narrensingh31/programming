#include <bits/stdc++.h>
using namespace std;

using ll = long long;

ll f(ll T, vector<int>& v, int t) {
    ll ans = 0;
    for (int i : v) {
        ans += (T / i);
        if (ans >= t) return 0;
    }
    if (ans >= t) {
        return 0;
    }
    return 1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    int t;
    cin >> t;
    vector<int> v(n);

    for (int i = 0; i < n; ++i) cin >> v[i];

    ll x = 0;
    for (ll i = 1e18; i > 0; i /= 2) {
        while (f(x + i, v, t)) {
            // cout << x + i << " " << f(x + i, v, t) << "\n";
            x += i;
        }
    }
    cout << x + 1 << "\n";
    return 0;
}