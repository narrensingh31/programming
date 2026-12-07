#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<bool> v(n + 1);
    for (int i = 0; i < n; ++i) {
        int a;
        cin >> a;
        v[a] = 1;
    }

    for (int i = 1; i < n + 1; ++i) {
        if (!v[i]) {
            cout << i << "\n";
            return 0;
        }
    }

    return 0;
}