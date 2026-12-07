#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    int n = s.length();
    int start = 0;
    int mx = 0;
    for (int i = 0; i < n; ++i) {
        while (s[start] != s[i]) {
            start++;
        }
        mx = max(mx, i - start + 1);
    }

    cout << mx << "\n";

    return 0;
}