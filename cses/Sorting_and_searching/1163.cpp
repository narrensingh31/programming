#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int x;
    cin >> x;
    int n;
    cin >> n;

    set<int> a = {0, x};
    multiset<int> b = {x};

    for (int i = 0; i < n; ++i) {
        int k;
        cin >> k;
        auto it = a.upper_bound(k);
        int dist = *it - *prev(it);
        b.erase(b.find(dist));
        b.insert(*it - k);
        b.insert(k - *prev(it));
        a.insert(k);

        cout << *prev(b.end()) << " ";
    }

    cout << "\n";

    return 0;
}