#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, l;
    cin >> n >> l;
    vector<int> v(n);
    for (int i = 0; i < n; ++i) cin >> v[i];
    vector<int> p(l);
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < l; ++j) {
            if (v[i] & (1 << j)) p[j]++;
        }
    }
    int ans = 0;
    for (int i = 0; i < l; ++i) {
        if (p[i] > (n / 2)) ans += (1 << i);
    }
    cout << ans << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}