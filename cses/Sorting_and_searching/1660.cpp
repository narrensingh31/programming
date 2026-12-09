#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    int x;
    cin >> x;
    vector<int> v(n);
    for (int i = 0; i < n; ++i) cin >> v[i];
    int start = 0;
    ll sum = 0;
    int cnt = 0;
    for (int i = 0; i < n; ++i) {
        sum += v[i];
        while (sum > x) {
            sum -= v[start];
            start++;
        }
        if (sum == x) cnt++;
    }

    cout << cnt << "\n";

    return 0;
}