#include <bits/stdc++.h>
using namespace std;

void solve() {
    string s;
    cin >> s;
    int n = s.length();
    string a, b;
    vector<bool> v(n);
    int idx = min_element(s.begin(), s.end()) - s.begin();
    a.push_back(s[idx]);
    v[idx] = 1;
    cout << a << " ";
    for (int i = 0; i < n; ++i) {
        if (!v[i]) cout << s[i];
    }
    cout << "\n";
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