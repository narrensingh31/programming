#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    int m;
    cin >> m;

    vector<int> h(n), t(m);

    for (int i = 0; i < n; ++i) cin >> h[i];
    for (int j = 0; j < m; ++j) cin >> t[j];

    multiset<int> hd;

    for (int i = 0; i < n; ++i) hd.insert(h[i]);

    for (int i = 0; i < m; ++i) {
        auto it = hd.lower_bound(t[i]);
        if (hd.empty()) {
            cout << -1 << "\n";
        } else if (it == hd.end()) {
            cout << *prev(it) << "\n";
            hd.erase(prev(it));
        } else if (*it == t[i]) {
            cout << *it << "\n";
            hd.erase(it);
        } else if (it == hd.begin()) {
            cout << -1 << "\n";
        } else {
            cout << *prev(it) << "\n";
            hd.erase(prev(it));
        }
    }

    return 0;
}