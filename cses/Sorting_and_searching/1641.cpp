#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int x;
    cin >> x;

    vector<pair<int, int>> v(n);

    for (int i = 0; i < n; ++i) {
        cin >> v[i].first;
        v[i].second = i;
    }

    if (n < 3) {
        cout << "IMPOSSIBLE\n";
        return 0;
    }

    sort(v.begin(), v.end());

    for (int i = 0; i < n; ++i) {
        int l = 0;
        int k = n - 1;
        int tar = x - v[i].first;
        while (l < k) {
            if (l == i) l++;
            if (k == i) k--;
            int s = v[l].first + v[k].first;
            if (s == tar) {
                cout << v[l].second + 1 << " " << v[k].second + 1 << " " << v[i].second + 1 << "\n";
                return 0;
            } else if (s > tar) {
                k--;
            } else {
                l++;
            }
        }
    }

    cout << "IMPOSSIBLE\n";

    return 0;
}