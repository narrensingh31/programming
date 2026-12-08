#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    int x;
    cin >> x;
    vector<int> v(n);
    for (int i = 0; i < n; ++i) cin >> v[i];

    sort(v.begin(), v.end());

    int i = 0;
    int j = n - 1;
    int cnt = 0;
    while (i < j) {
        if (v[i] + v[j] > x) {
            cnt++;
            j--;
        } else if (v[i] + v[j] <= x) {
            i++;
            j--;
            cnt++;
        }
    }
    if (i == j) cnt++;
    cout << cnt << "\n";
    return 0;
}