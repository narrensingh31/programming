#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> b(n);
    for (int i = 0; i < n; ++i) cin >> b[i];
    int i = 0;
    int j = n - 1;
    vector<int> ans;
    while (i < j) {
        ans.push_back(b[i]);
        ans.push_back(b[j]);
        i++;
        j--;
    }
    if (i == j) ans.push_back(b[i]);
    for (int k : ans) cout << k << " ";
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