#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<pair<int, int>> v(n);
    for (int i = 0; i < n; ++i) {
        cin >> v[i].first >> v[i].second;
    }
    sort(v.begin(), v.end());
    ll c = 0;
    ll suma = 0;
    ll sumb = 0;
    for (int i = 0; i < n; ++i) {
        sumb += v[i].second;
        c += v[i].first;
        suma += c;
    }
    cout << sumb - suma << "\n";
    return 0;
}