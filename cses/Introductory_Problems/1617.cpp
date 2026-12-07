#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;

int f(int n) {
    if (n == 0) return 1;
    int res = f(n / 2);
    int ans = (1LL * res * res) % MOD;
    if (n & 1) {
        ans = (ans * 2) % MOD;
    }
    return ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    cout << f(n) << "\n";

    return 0;
}