#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tt;
    cin >> tt;

    while (tt--) {
        int a, b;
        cin >> a >> b;
        // (x + 2*y) = a
        // (2*x + y) = b;
        // y = (2b-a)/3 and x = (2b-a)/3;
        int y = (2 * b - a);
        int x = (2 * a - b);
        if (y >= 0 && y % 3 == 0 && x >= 0 && x % 3 == 0) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}