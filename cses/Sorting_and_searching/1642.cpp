#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int x;
    cin >> x;

    vector<pair<int, int>> v(n);

    for (int i = 0; i < n; ++i) {
        cin >> v[i].first;
        v[i].second = i;
    }

    sort(v.begin(), v.end());

    if (n < 4) {
        cout << "IMPOSSIBLE\n";
        return 0;
    }

    map<int, pair<int, int>> m;
    m[v[0].first + v[1].first] = {v[0].second, v[1].second};

    for (int i = 2; i < n - 1; ++i) {
        for (int j = i + 1; j < n; ++j) {
            int tar = x - (v[i].first + v[j].first);
            if (m[tar] != make_pair(0, 0)) {
                cout << v[i].second + 1 << " " << v[j].second + 1 << " " << m[tar].first + 1 << " " << m[tar].second + 1 << "\n";
                return 0;
            }
        }
        for (int j = 0; j < i; ++j) {
            m[v[i].first + v[j].first] = {v[i].second, v[j].second};
        }
    }
    cout << "IMPOSSIBLE\n";
    return 0;
}