#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<pair<int, int>> v(n);
    vector<int> all;
    for (int i = 0; i < n; ++i) {
        cin >> v[i].first >> v[i].second;
        all.push_back(v[i].first);
        all.push_back(v[i].second);
    }

    sort(all.begin(), all.end());

    all.erase(unique(all.begin(), all.end()), all.end());

    auto f = [&](int x) {
        return lower_bound(all.begin(), all.end(), x) - all.begin();
    };

    vector<vector<int>> in(2 * n), out(2 * n);

    for (int i = 0; i < n; ++i) {
        in[f(v[i].first)].push_back(i);
        out[f(v[i].second)].push_back(i);
    }
    set<int> s;
    for (int i = 0; i < n; ++i) s.insert(i + 1);
    vector<int> rooms(n);
    int mx = 0;
    for (int i = 0; i < 2 * n; ++i) {
        for (int j : in[i]) {
            rooms[j] = *s.begin();
            mx = max(mx, rooms[j]);
            s.erase(s.begin());
        }
        for (int j : out[i]) {
            s.insert(rooms[j]);
        }
    }
    cout << mx << "\n";
    for (int i : rooms) cout << i << " ";
    cout << "\n";

    return 0;
}