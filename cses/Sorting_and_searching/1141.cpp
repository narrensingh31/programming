#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; ++i) cin >> v[i];

    int start = 0;
    map<int, bool> m;
    int mx = 0;
    for (int i = 0; i < n; ++i) {
        while (m[v[i]]) {
            m[v[start]] = 0;
            start++;
        }
        m[v[i]] = 1;
        mx = max(mx, i - start + 1);
    }

    cout << mx << "\n";

    return 0;
}