/**
 * Author:   narren
 * Created:  2026-12-15 19:32:23
 * Problem:  474A
 **/
#include <bits/stdc++.h>

#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace std;
using namespace __gnu_pbds;

#define ll long long
#define ld long double
#define pii pair<int, int>
#define pll pair<ll, ll>
#define vi vector<int>
#define vll vector<ll>
#define all(v) (v).begin(), (v).end()
#define rall(v) (v).rbegin(), (v).rend()
#define pb push_back
#define fi first
#define se second

template <typename T>
using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;

const ll MOD = 1e9 + 7;
const ll INF = 2e18;

void solve() {
    // code here
    vector<string> v(3);
    v[0] = "qwertyuiop";
    v[1] = "asdfghjkl;";
    v[2] = "zxcvbnm,./";
    map<char, pair<int, int>> m;
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 10; ++j) m[v[i][j]] = {i, j};
    }
    char x;
    cin >> x;
    string s;
    cin >> s;
    for (char c : s) {
        if (x == 'R') {
            cout << v[m[c].fi][m[c].se - 1];
        } else {
            cout << v[m[c].fi][m[c].se + 1];
        }
    }
    cout << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int t = 1;
    while (t--) {
        solve();
    }
    return 0;
}
