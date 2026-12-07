#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tt;
    cin >> tt;

    while (tt--) {
        int n, a, b;
        cin >> n >> a >> b;

        if (a != 0 && b == 0) {
            cout << "NO\n";
        } else if (a == 0 && b != 0) {
            cout << "NO\n";
        } else if (a + b > n) {
            cout << "NO\n";
        } else {
            cout << "YES\n";
            int e = n - (a + b);
            int x = 1;
            vector<int> ans(n);
            for (int i = n - e - a; i < n - e; ++i) {
                ans[i] = x;
                ++x;
            }
            for (int i = 0; i < n - e - a; ++i) {
                ans[i] = x;
                ++x;
            }
            for (int i = n - e; i < n; ++i) {
                ans[i] = x;
                ++x;
            }
            for (int i = 1; i < n + 1; ++i) cout << i << " ";
            cout << "\n";
            for (int i : ans) cout << i << " ";
            cout << "\n";
        }
    }

    return 0;
}