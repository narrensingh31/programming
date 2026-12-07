#include <bits/stdc++.h>
using namespace std;

string s;
int cnt = 0;

bool vi[9][9];

pair<int, int> dir[] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

void dfs(int x, int y, int k) {
    if (x == 7 && y == 1) {
        if (k == 48) cnt++;
        return;
    }
    vi[x][y] = 1;
    // optimizations
    if (vi[x - 1][y] && vi[x + 1][y] && !vi[x][y + 1] && !vi[x][y - 1]) {
        vi[x][y] = 0;
        return;
    }
    if (!vi[x - 1][y] && !vi[x + 1][y] && vi[x][y + 1] && vi[x][y - 1]) {
        vi[x][y] = 0;
        return;
    }
    if (s[k] == '?') {
        for (int i = 0; i < 4; ++i) {
            int x1 = x + dir[i].first;
            int y1 = y + dir[i].second;
            if (!vi[x1][y1]) dfs(x1, y1, k + 1);
        }
    } else {
        if (s[k] == 'U' && !vi[x - 1][y])
            dfs(x - 1, y, k + 1);
        else if (s[k] == 'D' && !vi[x + 1][y])
            dfs(x + 1, y, k + 1);
        else if (s[k] == 'R' && !vi[x][y + 1])
            dfs(x, y + 1, k + 1);
        else if (s[k] == 'L' && !vi[x][y - 1]) {
            dfs(x, y - 1, k + 1);
        }
    }
    vi[x][y] = 0;
    return;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> s;

    for (int i = 0; i < 9; ++i) {
        vi[i][0] = 1;
        vi[i][8] = 1;
        vi[0][i] = 1;
        vi[8][i] = 1;
    }

    dfs(1, 1, 0);

    cout << cnt << "\n";

    return 0;
}