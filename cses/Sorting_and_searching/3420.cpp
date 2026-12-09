#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const int MOD = 1e9 + 7;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> v(n);

    for (int i = 0; i < n; ++i) cin >> v[i];

    map<int, bool> m;
    int start = 0;
    ll cnt = 0;
    for (int i = 0; i < n; ++i) {
        while (m[v[i]]) {
            m[v[start]] = 0;
            start++;
        }
        m[v[i]] = 1;
        cnt = (cnt + i - start + 1) % MOD;
    }

    cout << cnt << "\n";

    return 0;
}