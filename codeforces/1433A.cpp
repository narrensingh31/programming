#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    int x = to_string(n).length();
    int ans = 10 * (n % 10 - 1) + (x * (x + 1)) / 2;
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