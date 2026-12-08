#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> v(n);

    for (int i = 0; i < n; ++i) cin >> v[i];

    sort(v.begin(), v.end());

    ll c = 0;

    for (int i = 0; i < n; ++i) {
        if (v[i] <= c + 1) {
            c += v[i];
        } else {
            cout << c + 1 << "\n";
            return 0;
        }
    }

    cout << c + 1 << "\n";

    return 0;
}