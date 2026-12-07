#include <bits/stdc++.h>
using namespace std;

vector<pair<int, int>> dirs = {{1, 2}, {-1, 2}, {1, -2}, {-1, -2}, {2, 1}, {-2, 1}, {2, -1}, {-2, -1}};
const int INF = 1e9 + 7;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<vector<int>> v(n, vector<int>(n));
    vector<vector<int>> dp(n, vector<int>(n, INF));
    dp[0][0] = 0;
    vector<pair<int, int>> q;
    q.push_back({0, 0});
    for (int i = 0; i < (int)q.size(); ++i) {
        for (pair<int, int> p : dirs) {
            int x = p.first + q[i].first;
            int y = p.second + q[i].second;
            if (x >= 0 && x < n && y >= 0 && y < n && dp[x][y] == INF) {
                dp[x][y] = dp[q[i].first][q[i].second] + 1;
                q.push_back({x, y});
            }
        }
    }
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cout << dp[i][j] << " ";
        }
        cout << "\n";
    }
    return 0;
}