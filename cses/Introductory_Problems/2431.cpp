#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tt;
    cin >> tt;

    while (tt--) {
        ll k;
        cin >> k;
        if (k < 10) {
            cout << k << "\n";
            continue;
        }
        ll x = 9;
        ll y = 0;
        for (int i = 1; i <= 18; ++i) {
            if (y + x * i <= k) {
                y += (x * i);
                x *= 10;
            } else {
                ll z = x / 9 - 1;
                ll rem = (k - y) / i;
                ll e = z + rem;
                int p = (k - y) % i;
                if (p == 0) {
                    cout << e % 10 << "\n";
                } else {
                    cout << to_string(e + 1)[p - 1] << "\n";
                }
                break;
            }
        }
    }

    return 0;
}