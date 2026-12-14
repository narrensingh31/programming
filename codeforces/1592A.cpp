#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, H;
    cin >> n >> H;
    vector<int> v(n);
    for (int i = 0; i < n; ++i) cin >> v[i];
    sort(v.begin(), v.end());
    int sum = v[n - 2] + v[n - 1];
    int ans = 2 * (H / sum);
    int rem = H % sum;
    if (rem == 0) {
        cout << ans << "\n";
    } else if (rem > v[n - 1]) {
        cout << ans + 2 << "\n";
    } else {
        cout << ans + 1 << "\n";
    }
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