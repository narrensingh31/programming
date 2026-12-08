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

    ll curr = v[0];
    ll mx = curr;

    for (int i = 1; i < n; ++i) {
        curr = max(curr + v[i], 1ll * v[i]);
        mx = max(mx, curr);
    }

    cout << mx << "\n";

    return 0;
}