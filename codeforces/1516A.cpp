#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    int k;
    cin >> k;
    vector<int> v(n);
    for (int i = 0; i < n; ++i) cin >> v[i];
    int x = 0;
    int i = 0;
    while (i < n && x < k) {
        if (v[i] == 0) {
            i++;
            continue;
        } else {
            v[i]--;
            v[n - 1]++;
            x++;
        }
    }
    for (int j : v) cout << j << " ";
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