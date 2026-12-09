#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> v(n);

    for (int i = 0; i < n; ++i) cin >> v[i];

    sort(v.begin(), v.end());

    int i = 0;
    int j = n - 1;
    ll suma = 0;
    ll sumb = 0;
    int cnta = 0;
    int cntb = 0;
    while (i <= j) {
        if (suma <= sumb) {
            suma += v[i];
            i++;
            cnta++;
        } else {
            sumb += v[j];
            j--;
            cntb++;
        }
    }
    if (suma > sumb) {
        if (cnta == 1)
            cout << 2 * suma << "\n";
        else
            cout << suma + sumb << "\n";
    } else if (suma < sumb) {
        if (cntb == 1)
            cout << 2 * sumb << "\n";
        else
            cout << suma + sumb << "\n";
    } else {
        cout << 2 * suma << "\n";
    }

    return 0;
}