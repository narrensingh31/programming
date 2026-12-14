#include <bits/stdc++.h>
using namespace std;

void solve() {
    string s;
    cin >> s;
    int cnt = 0;
    for (int i = 0; i < s.length() - 1; ++i) {
        if (s[i] == '0' && s[i + 1] == '1') cnt++;
    }
    if (s.back() == '0') {
        cnt++;
    }
    cout << min(2, cnt) << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}