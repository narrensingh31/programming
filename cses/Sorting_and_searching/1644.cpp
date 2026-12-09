#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    int a, b;
    cin >> a >> b;
    vector<int> v(n + 1);
    for (int i = 1; i < n + 1; ++i) cin >> v[i];

    vector<long long> ps(n + 1);

    for (int i = 1; i < n + 1; ++i) ps[i] = ps[i - 1] + v[i];

    multiset<long long> s;
    long long mx = ps[a];
    for (int i = a; i <= b; ++i) {
        s.insert(ps[i - a]);
        mx = max(mx, ps[i] - *s.begin());
    }
    for (int i = b + 1; i <= n; ++i) {
        s.insert(ps[i - a]);
        s.erase(s.find(ps[i - b - 1]));
        mx = max(mx, ps[i] - *s.begin());
    }
    cout << mx << "\n";
    return 0;
}