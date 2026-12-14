#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> ans(n + 1);
    for (int i = 1; i < n + 1; ++i) {
        ans[n + 1 - i] = i;
    }
    if (n & 1) {
        swap(ans[n / 2 + 1], ans[n]);
    }
    for (int i = 1; i < n + 1; ++i) cout << ans[i] << " ";
    cout << "\n";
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