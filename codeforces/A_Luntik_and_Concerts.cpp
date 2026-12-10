#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tt;
    cin >> tt;

    while (tt--) {
        long long a, b, c;
        cin >> a >> b >> c;
        if ((a + 2 * b + 3 * c) % 2 == 0) {
            cout << 0 << "\n";
        } else {
            cout << 1 << "\n";
        }
    }

    return 0;
}

/*

3 3 2 1
3 2 2 1 1


*/