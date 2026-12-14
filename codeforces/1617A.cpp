#include <bits/stdc++.h>
using namespace std;

void solve() {
    string s;
    cin >> s;
    string t;
    cin >> t;
    int n = s.length();
    vector<int> f(26);
    for (int i = 0; i < n; ++i) {
        f[s[i] - 'a']++;
    }
    string ans = "";
    if (t != "abc" || f[0] == 0 || f[1] == 0 || f[2] == 0) {
        for (int i = 0; i < 3; ++i) {
            for (int j = 0; j < f[i]; ++j) ans.push_back((char)(i + 'a'));
        }
    } else {
        swap(t[1], t[2]);
        for (int i = 0; i < 3; ++i) {
            for (int j = 0; j < f[t[i] - 'a']; ++j) ans.push_back(t[i]);
        }
    }

    for (int i = 3; i < 26; ++i) {
        for (int j = 0; j < f[i]; ++j) ans.push_back((char)(i + 'a'));
    }
    cout << ans << "\n";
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