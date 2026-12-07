#include <bits/stdc++.h>
using namespace std;

bool check(vector<int>& p, vector<string>& v) {
    for (int i = 0; i < 8; ++i) {
        if (v[i][p[i]] == '*') return false;
        for (int j = 0; j < 8; ++j) {
            if (v[j][p[j]] == '*') return false;
            if (i == j) continue;
            if (abs(i - j) == abs(p[i] - p[j])) return false;
        }
    }
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n = 8;
    vector<string> v(n);

    for (int i = 0; i < n; ++i) cin >> v[i];

    vector<int> p = {0, 1, 2, 3, 4, 5, 6, 7};
    int cnt = 0;
    do {
        if (check(p, v)) {
            cnt++;
        }
    } while (next_permutation(p.begin(), p.end()));

    cout << cnt << "\n";

    return 0;
}