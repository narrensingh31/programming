#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    multiset<int> s;
    for (int i = 0; i < n; ++i) {
        int a;
        cin >> a;
        auto it = s.upper_bound(a);
        if (it == s.end()) {
            s.insert(a);
        } else {
            s.erase(it);
            s.insert(a);
        }
    }

    cout << s.size() << "\n";

    return 0;
}