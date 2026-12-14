#include <bits/stdc++.h>
using namespace std;

vector<pair<int, int>> dirs = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}, {1, 1}, {1, -1}, {-1, 1}, {-1, -1}};

void solve() {
    int n;
    cin >> n;
    vector<string> v(2);
    cin >> v[0] >> v[1];
    vector<pair<int, int>> q;
    vector<vector<bool>> vi(2, vector<bool>(n));
    q.push_back({0, 0});
    vi[0][0] = 1;
    for (int i = 0; i < (int)q.size(); ++i) {
        auto [x, y] = q[i];
        for (int j = 0; j < 8; ++j) {
            int x1 = x + dirs[j].first;
            int y1 = y + dirs[j].second;
            if (x1 >= 0 && x1 < 2 && y1 >= 0 && y1 < n && !vi[x1][y1] && v[x1][y1] == '0') {
                vi[x1][y1] = 1;
                q.push_back({x1, y1});
                if (x1 == 1 && y1 == n - 1) {
                    cout << "YES\n";
                    return;
                }
            }
        }
    }
    cout << "NO\n";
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