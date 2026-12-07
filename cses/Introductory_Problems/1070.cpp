#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    if (n == 1) {
        cout << 1 << "\n";
        return 0;
    }

    if (n <= 3) {
        cout << "NO SOLUTION\n";
        return 0;
    }

    vector<int> ans(n);

    bool c = 1;
    int x = n / 2;
    for (int i = 0; i < n / 2; ++i, --x) {
        if (c) {
            ans[i] = x;
            ans[n - i - 1] = n - x + 1;
        } else {
            ans[i] = n - x + 1;
            ans[n - i - 1] = x;
        }
        c ^= 1;
    }

    if (n % 2) {
        ans[n / 2] = n / 2 + 1;
    }

    for (int i : ans) cout << i << " ";
    cout << "\n";

    return 0;
}