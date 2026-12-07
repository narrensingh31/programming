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
            if ((i + j) % 2 == 0) {
                if (v[i][j] == 'A')
                    v[i][j] = 'B';
                else
                    v[i][j] = 'A';
            } else {
                if (v[i][j] == 'C')
                    v[i][j] = 'D';
                else
                    v[i][j] = 'C';
            }
        }
    }

    for (int i = 0; i < n; ++i) cout << v[i] << "\n";

    return 0;
}