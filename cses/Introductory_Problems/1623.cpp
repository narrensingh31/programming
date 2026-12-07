#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> v(n);
    long long sum = 0;
    for (int& i : v) {
        cin >> i;
        sum += i;
    }
    long long mi = 1e18;
    for (int i = 0; i < (1 << n); ++i) {
        long long x = 0;
        for (int j = 0; j < n; ++j) {
            if (i & (1 << j)) x += v[j];
        }
        mi = min(mi, llabs(x - (sum - x)));
    }
    cout << mi << "\n";
    return 0;
}