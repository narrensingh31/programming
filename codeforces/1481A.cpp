#include <bits/stdc++.h>
using namespace std;

void solve() {
    int px, py;
    cin >> px >> py;
    string s;
    cin >> s;
    map<char, int> m;
    for (char c : s) m[c]++;
    int x = m['R'] - m['L'];
    int y = m['U'] - m['D'];
    bool c = 1;
    if (x > px) {
        // remove right
        if (m['R'] >= (x - px)) {
        } else {
            c = 0;
        }
    } else if (x < px) {
        if (m['L'] >= (px - x)) {
        } else {
            c = 0;
        }
    }

    if (y > py) {
        if (m['U'] >= (y - py)) {
        } else {
            c = 0;
        }
    } else if (y < py) {
        if (m['D'] >= (py - y)) {
        } else {
            c = 0;
        }
    }
    if (c == 0) {
        cout << "NO\n";
        return;
    }
    cout << "YES\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}