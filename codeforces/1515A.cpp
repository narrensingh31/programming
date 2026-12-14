#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    int x;
    cin >> x;
    vector<int> v(n);
    for (int i = 0; i < n; ++i) cin >> v[i];
    sort(v.begin(), v.end());
    vector<long long> ps(n + 1);
    for (int i = 1; i < n + 1; ++i) ps[i] = ps[i - 1] + v[i - 1];
    auto it = lower_bound(ps.begin(), ps.end(), x);
    if (ps[n] == x) {
        cout << "NO\n";
    } else if (it == ps.end()) {
        cout << "YES\n";
        for (int i : v) cout << i << " ";
        cout << "\n";
    } else if (*it != x) {
        cout << "YES\n";
        for (int i : v) cout << i << " ";
        cout << "\n";
    } else {
        int idx = it - ps.begin();
        swap(v[idx - 1], v[n - 1]);
        cout << "YES\n";
        for (int i : v) cout << i << " ";
        cout << "\n";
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