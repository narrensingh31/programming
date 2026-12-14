#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<string> v(n - 2);
    for (int i = 0; i < n - 2; ++i) {
        cin >> v[i];
    }
    bool c = 0;
    string s = "";
    s.push_back(v[0][0]);
    for (int i = 0; i < n - 3; ++i) {
        if (v[i][1] == v[i + 1][0]) {
            s.push_back(v[i][1]);
        } else {
            c = 1;
            s.push_back(v[i][1]);
            s.push_back(v[i + 1][0]);
        }
    }
    s.push_back(v[n - 3][1]);
    if (!c) {
        s.push_back(v[n - 3][1]);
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