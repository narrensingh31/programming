#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<pair<int, int>> v(n);
    map<pair<int, int>, int> m;
    for (int i = 0; i < n; ++i) {
        cin >> v[i].first >> v[i].second;
        m[v[i]] = i;
    }

    sort(v.begin(), v.end(), [&](auto& a, auto& b) {
        if (a.first != b.first) return a.first < b.first;
        return a.second > b.second;
    });

    vector<int> a1(n);
    vector<int> a2(n);

    // a2
    int mx = 0;
    for (int i = 0; i < n; ++i) {
        if (v[i].second <= mx) {
            a2[m[v[i]]] = 1;
        }
        mx = max(mx, v[i].second);
    }

    // a1
    int mi = 1e9 + 7;
    for (int i = n - 1; i >= 0; --i) {
        if (mi <= v[i].second) {
            a1[m[v[i]]] = 1;
        }
        mi = min(mi, v[i].second);
    }

    for (int i = 0; i < n; ++i) cout << a1[i] << " ";
    cout << "\n";
    for (int i = 0; i < n; ++i) cout << a2[i] << " ";
    cout << "\n";

    return 0;
}