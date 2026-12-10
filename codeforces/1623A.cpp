#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tt;
    cin >> tt;

    while (tt--) {
        int n, m;
        cin >> n >> m;
        int rb, cb;
        cin >> rb >> cb;
        int rd, cd;
        cin >> rd >> cd;

        if (cd >= cb) {
            if (rd >= rb) {
                cout << min(rd - rb, cd - cb) << "\n";
            } else {
                cout << min(2 * (n - rb) + (rb - rd), cd - cb) << "\n";
            }
        } else {
            if (rd >= rb) {
                cout << min(2 * (m - cb) + (cb - cd), rd - rb) << "\n";
            } else {
                cout << min(2 * (m - cb) + (cb - cd), 2 * (n - rb) + (rb - rd)) << "\n";
            }
        }
    }

    return 0;
}