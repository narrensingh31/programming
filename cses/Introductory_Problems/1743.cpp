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
    for (int i = 0; i < 26; ++i) {
        if (f[i] > (n + 1) / 2) {
            cout << -1 << "\n";
            return 0;
        }
    }
    string ans = "";
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < 26; ++j) {
            if (f[j] == 0) continue;
            if (i > 0 && ans[i - 1] == (char)(j + 'A')) continue;
            f[j]--;
            bool check = 1;
            for (int k = 0; k < 26; ++k) {
                if (f[k] > (n - i) / 2) {
                    check = 0;
                    break;
                }
            }
            if (check) {
                ans.push_back((char)(j + 'A'));
                break;
            } else {
                f[j]++;
            }
        }
    }
    cout << ans << "\n";
    return 0;
}