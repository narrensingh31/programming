#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<string> v(n);

    for (int i = 0; i < n; ++i) {
        cin >> v[i];
    }

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            vector<bool> k(4);
            k[v[i][j] - 'A'] = 1;
            if (i > 0) k[v[i - 1][j] - 'A'] = 1;
            if (j > 0) k[v[i][j - 1] - 'A'] = 1;
            for (int l = 0; l < 4; ++l) {
                if (!k[l]) {
                    v[i][j] = (char)(l + 'A');
                }
            }
        }
    }

    for (int i = 0; i < n; ++i) cout << v[i] << "\n";

    return 0;
}