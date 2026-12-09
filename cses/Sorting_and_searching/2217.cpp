#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    int m;
    cin >> m;
    vector<int> v(n), pos(n + 1);
    for (int i = 0; i < n; ++i) {
        cin >> v[i];
        pos[v[i]] = i;
    }

    int cnt = 1;

    for (int i = 1; i < n; ++i) {
        if (pos[i + 1] < pos[i]) {
            cnt++;
        }
    }

    for (int i = 0; i < m; ++i) {
        int a, b;
        cin >> a >> b;
        a--;
        b--;
        if (v[b] < v[a]) swap(a, b);
        if (abs(v[a] - v[b]) == 1) {
            if (v[b] < n && pos[v[b] + 1] < pos[v[b]]) cnt--;
            if (v[a] > 1 && pos[v[a]] < pos[v[a] - 1]) cnt--;
            if (pos[v[a] + 1] < pos[v[a]]) cnt--;
        } else {
            if (v[b] < n && pos[v[b] + 1] < pos[v[b]]) cnt--;
            if (v[a] > 1 && pos[v[a]] < pos[v[a] - 1]) cnt--;
            if (pos[v[a] + 1] < pos[v[a]]) cnt--;
            if (pos[v[b]] < pos[v[b] - 1]) cnt--;
        }
        swap(pos[v[a]], pos[v[b]]);
        if (abs(v[a] - v[b]) == 1) {
            if (v[b] < n && pos[v[b] + 1] < pos[v[b]]) cnt++;
            if (v[a] > 1 && pos[v[a]] < pos[v[a] - 1]) cnt++;
            if (pos[v[a] + 1] < pos[v[a]]) cnt++;
        } else {
            if (v[b] < n && pos[v[b] + 1] < pos[v[b]]) cnt++;
            if (v[a] > 1 && pos[v[a]] < pos[v[a] - 1]) cnt++;
            if (pos[v[a] + 1] < pos[v[a]]) cnt++;
            if (pos[v[b]] < pos[v[b] - 1]) cnt++;
        }
        swap(v[a], v[b]);
        cout << cnt << "\n";
    }

    return 0;
}