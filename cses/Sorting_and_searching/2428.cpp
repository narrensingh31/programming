#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    int k;
    cin >> k;

    vector<int> v(n);

    for (int i = 0; i < n; ++i) cin >> v[i];

    int start = 0;
    map<int, int> m;
    long long cnt = 0;
    int d = 0;
    for (int i = 0; i < n; ++i) {
        if (m[v[i]] == 0) {
            d++;
        }
        m[v[i]]++;
        while (d > k) {
            m[v[start]]--;
            if (m[v[start]] == 0) d--;
            start++;
        }
        cnt += (i - start + 1);
    }

    cout << cnt << "\n";

    return 0;
}