#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<pair<int, int>> v(n);

    for (int i = 0; i < n; ++i) {
        cin >> v[i].first >> v[i].second;
    }

    sort(v.begin(), v.end(), [&](auto& a, auto& b) {
        if (a.second != b.second) return a.second < b.second;
        return a.first < b.first;
    });

    int ed = v[0].second;
    int cnt = 1;

    for (int i = 1; i < n; ++i) {
        if (v[i].first >= ed) {
            ed = v[i].second;
            cnt++;
        }
    }

    cout << cnt << "\n";

    return 0;
}