#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    ll cnt = 0;
    ll x = 5;

    while (n / x != 0) {
        cnt += n / x;
        x *= 5;
    }

    cout << cnt << "\n";

    return 0;
}