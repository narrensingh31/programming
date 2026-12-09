#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    int k;
    cin >> k;

    vector<int> v(n);
    int mx = 0;
    for (int i = 0; i < n; ++i) {
        cin >> v[i];
        mx = max(mx, v[i]);
    }
    auto f = [&](ll x) {
        if (x < mx) return 0;
        int divs = 1;
        ll currsum = 0;
        for (int i = 0; i < n; ++i) {
            if (currsum + v[i] <= x) {
                currsum += v[i];
            } else {
                currsum = v[i];
                divs++;
            }
        }
        if (divs <= k) {
            return 0;
        }
        return 1;
    };
    ll x = mx - 1;
    for (long long i = 1e15; i > 0; i /= 2) {
        while (f(x + i)) {
            x += i;
        }
    }
    cout << x + 1 << "\n";

    return 0;
}