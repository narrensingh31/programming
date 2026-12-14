#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    vector<int> v(n);

    for (int i = 0; i < n; ++i) cin >> v[i];

    vector<bool> f(n + 1);
    vector<int> p(102);

    for (int i = 0; i < n; ++i) {
        if (v[i] < n) f[v[i]] = 1;
        p[v[i]]++;
    }

    int mex = -1;
    for (int i = 0; i < n + 1; ++i) {
        if (!f[i]) {
            mex = i;
            break;
        }
    }

    vector<int> ans;

    for (int i = 0; i < mex; ++i) {
        p[i]--;
        ans.push_back(i);
    }

    for (int i = 0; i < 102; ++i) {
        for (int j = 0; j < p[i]; ++j) ans.push_back(i);
    }

    for (int i : ans) cout << i << " ";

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