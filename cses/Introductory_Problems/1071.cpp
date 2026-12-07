#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int tt;
    cin >> tt;
    while (tt--) {
        int x, y;
        cin >> x >> y;
        int r = x, c = y;

        long long l = max(x, y);

        if (l & 1) {
            if (r <= c)
                cout << l * l - (r - 1) << "\n";
            else
                cout << l * l - l - (l - c) + 1 << "\n";
        } else {
            if (r >= c)
                cout << l * l - (c - 1) << "\n";
            else
                cout << l * l - l - (l - r) + 1 << "\n";
        }
    }
    return 0;
}