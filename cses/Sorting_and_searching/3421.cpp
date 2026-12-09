#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    // code here

    int n;
    cin >> n;
    map<int, int> m;
    for (int i = 0; i < n; ++i) {
        int a;
        cin >> a;
        m[a]++;
    }

    long long cnt = 1;
    for (auto i : m) {
        cnt = (cnt * (i.second + 1)) % MOD;
    }

    cout << (cnt - 1) % MOD << "\n";

    return 0;
}
