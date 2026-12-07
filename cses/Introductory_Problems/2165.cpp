#include <bits/stdc++.h>
using namespace std;

void solve(int n, int s, int h, int t) {
    if (n == 1) {
        cout << s << " " << t << "\n";
        return;
    }
    solve(n - 1, s, t, h);
    solve(1, s, h, t);
    solve(n - 1, h, s, t);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    cout << (1 << n) - 1 << "\n";

    solve(n, 1, 2, 3);

    return 0;
}