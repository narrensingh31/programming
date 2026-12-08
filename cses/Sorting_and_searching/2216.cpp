#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> v(n);
    vector<int> pos(n + 1);
    for (int i = 0; i < n; ++i) {
        cin >> v[i];
        pos[v[i]] = i;
    }

    int cnt = 1;

    for (int i = 1; i < n; ++i) {
        if (pos[i] > pos[i + 1]) {
            cnt++;
        }
    }

    cout << cnt << "\n";

    return 0;
}