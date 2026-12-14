#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tt;
    cin >> tt;
    while (tt--) {
        int n;
        cin >> n;
        string s;
        cin >> s;
        int ans = s.back() - '0';
        for (int i = n - 2; i >= 0; --i) {
            if (s[i] != '0') {
                ans++;
                ans += (s[i] - '0');
                s[i] = '0';
            }
        }
        cout << ans << "\n";
    }

    return 0;
}