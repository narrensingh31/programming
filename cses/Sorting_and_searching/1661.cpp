#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    int x;
    cin >> x;
    vector<int> v(n);

    for (int i = 0; i < n; ++i) cin >> v[i];

    vector<ll> ps(n + 1);

    for (int i = 1; i < n + 1; ++i) {
        ps[i] = ps[i - 1] + v[i - 1];
    }

    map<ll, int> m;
    ll cnt = 0;
    for (int i = 1; i < n + 1; ++i) {
        if (ps[i] == x) {
            cnt++;
        }
        cnt += m[ps[i] - x];
        m[ps[i]]++;
    }
    cout << cnt << "\n";
    return 0;
}