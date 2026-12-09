#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; ++i) {
        cin >> v[i];
    }

    vector<ll> ps(n + 1);

    for (int i = 1; i < n + 1; ++i) ps[i] = ps[i - 1] + v[i - 1];

    map<int, int> m;
    ll cnt = 0;
    m[0] = 1;
    for (int i = 1; i < n + 1; ++i) {
        cnt += m[(ps[i] % n + n) % n];
        m[(ps[i] % n + n) % n]++;
    }
    cout << cnt << "\n";
    return 0;
}