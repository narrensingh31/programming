#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> v(n);
    for (int& i : v) cin >> i;
    long long ans = 0;
    for (int i = 1; i < n; ++i) {
        long long temp = max(v[i - 1] - v[i], 0);
        ans += temp;
        v[i] += temp;
    }
    cout << ans << "\n";
    return 0;
}