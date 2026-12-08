#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; ++i) {
        cin >> v[i];
    }

    sort(v.begin(), v.end());

    int med;
    if (n & 1) {
        med = v[n / 2];
    } else {
        med = (v[n / 2] + v[n / 2 - 1]) / 2;
    }

    long long sum = 0;

    for (int i = 0; i < n; ++i) {
        sum += llabs(med - v[i]);
    }

    cout << sum << "\n";

    return 0;
}