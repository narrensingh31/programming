#include <bits/stdc++.h>
using namespace std;

int f(int mi, int mx) {
    int ans = 0;
    int x = mi;
    while (x * 2 < mx) {
        ans++;
        x = 2 * x;
    }
    return ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int tt;
    cin >> tt;
    while (tt--) {
        int n;
        cin >> n;

        vector<int> v(n);

        for (int i = 0; i < n; ++i) cin >> v[i];
        int ans = 0;
        for (int i = 1; i < n; ++i) {
            int cnt = f(min(v[i], v[i - 1]), max(v[i], v[i - 1]));
            ans += cnt;
        }

        cout << ans << "\n";
    }

    return 0;
}