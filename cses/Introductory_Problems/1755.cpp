#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;
    int n = s.length();
    vector<int> f(26);
    for (int i = 0; i < n; ++i) {
        f[s[i] - 'A']++;
    }
    int o = 0;
    int c = 0;
    for (int i = 0; i < 26; ++i) {
        if (f[i] & 1) {
            o++;
            c = i;
        }
    }
    if (o > 1) {
        cout << "NO SOLUTION\n";
    } else {
        string t = "";
        for (int i = 0; i < 26; ++i) {
            if (f[i] == 0 || f[i] & 1) continue;
            for (int j = 0; j < (f[i] / 2); ++j) t.push_back((char)(i + 'A'));
        }
        string l = "";
        if (o == 1) {
            for (int i = 0; i < f[c]; ++i) l.push_back((char)(c + 'A'));
        }
        string ans = t + l;
        reverse(t.begin(), t.end());
        ans = ans + t;
        cout << ans << "\n";
    }
    return 0;
}