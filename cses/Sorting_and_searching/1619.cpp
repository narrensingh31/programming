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

    vector<int> in(2 * n), out(2 * n);

    for (int i = 0; i < n; ++i) {
        in[f(v[i].first)]++;
        out[f(v[i].second)]++;
    }
    int mx = 0;
    int cur = 0;
    for (int i = 0; i < 2 * n; ++i) {
        cur += in[i];
        cur -= out[i];
        mx = max(mx, cur);
    }

    cout << mx << "\n";

    return 0;
}
