#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int k;
    cin >> k;

    vector<pair<int, int>> v(n);

    for (int i = 0; i < n; ++i) cin >> v[i].first >> v[i].second;

    sort(v.begin(), v.end(), [&](auto& a, auto& b) {
        if (a.second != b.second) return a.second < b.second;
        return a.first < b.first;
    });

    multiset<int> s;

    for (int i = 0; i < k; ++i) s.insert(0);
    int cnt = 0;
    for (int i = 0; i < n; ++i) {
        auto it = s.upper_bound(v[i].first);
        if (it == s.begin())
            continue;
        else {
            s.erase(prev(it));
            s.insert(v[i].second);
            cnt++;
        }
    }

    cout << cnt << "\n";

    return 0;
}