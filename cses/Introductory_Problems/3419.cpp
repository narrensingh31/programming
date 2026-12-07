#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<vector<int>> v(n, vector<int>(n, 0));

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            vector<bool> c(2 * n + 1);
            for (int k = 0; k < i; ++k) c[v[k][j]] = 1;
            for (int k = 0; k < j; ++k) c[v[i][k]] = 1;
            for (int k = 0; k < 2 * n + 1; ++k) {
                if (!c[k]) {
                    v[i][j] = k;
                    break;
                }
            }
        }
    }

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cout << v[i][j] << " ";
        }
        cout << "\n";
    }

    return 0;
}