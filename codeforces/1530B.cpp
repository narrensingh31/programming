#include <bits/stdc++.h>
using namespace std;

void solve() {
    int h, w;
    cin >> h >> w;
    vector<vector<int>> v(h, vector<int>(w));
    for (int i = 0; i < w; i += 2) {
        v[0][i] = 1;
        v[h - 1][i] = 1;
    }
    for (int i = 2; i < h - 2; i += 2) {
        v[i][0] = 1;
        v[i][w - 1] = 1;
    }
    for (int i = 0; i < h; i++) {
        for (int j = 0; j < w; ++j) cout << v[i][j];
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