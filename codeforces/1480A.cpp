#include <bits/stdc++.h>
using namespace std;

void solve() {
    string s;
    cin >> s;
    int n = s.length();
    for (int i = 0; i < n; ++i) {
        if (i % 2 == 0) {
            if (s[i] != 'a')
                s[i] = 'a';
            else
                s[i] = 'b';
        } else {
            if (s[i] != 'z')
                s[i] = 'z';
            else
                s[i] = 'y';
        }
    }
    cout << s << "\n";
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