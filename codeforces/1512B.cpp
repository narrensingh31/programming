#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<string> v(n);
    for (int i = 0; i < n; ++i) cin >> v[i];
    vector<pair<int, int>> p;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            if (v[i][j] == '*') {
                p.push_back({i, j});
            }
        }
    }
    if (p[0].first == p[1].first) {
        // same row;
        if (p[0].first > 0) {
            v[p[0].first - 1][p[0].second] = '*';
            v[p[1].first - 1][p[1].second] = '*';
        } else {
            v[p[0].first + 1][p[0].second] = '*';
            v[p[1].first + 1][p[1].second] = '*';
        }
    } else if (p[0].second == p[1].second) {
        if (p[0].second > 0) {
            v[p[0].first][p[0].second - 1] = '*';
            v[p[1].first][p[1].second - 1] = '*';
        } else {
            v[p[0].first][p[0].second + 1] = '*';
            v[p[1].first][p[1].second + 1] = '*';
        }
    } else {
        v[p[0].first][p[1].second] = '*';
        v[p[1].first][p[0].second] = '*';
    }
    for (int i = 0; i < n; ++i) cout << v[i] << "\n";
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