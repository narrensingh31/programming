#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;
    cin >> n;

    ll sum = (n * (n + 1)) / 2;

    if (sum & 1)
        cout << "NO\n";
    else {
        vector<bool> v(n + 1);
        ll tar = sum / 2;
        for (int i = n; i > 0; --i) {
            if (tar <= i) {
                v[tar] = 1;
                break;
            } else {
                v[i] = 1;
                tar -= i;
            }
        }
        vector<int> a, b;
        for (int i = 1; i < n + 1; ++i) {
            if (v[i])
                a.push_back(i);
            else
                b.push_back(i);
        }
        cout << "YES\n";
        cout << a.size() << "\n";
        for (int i : a) cout << i << " ";
        cout << "\n";
        cout << b.size() << "\n";
        for (int i : b) cout << i << " ";
        cout << "\n";
    }

    return 0;
}