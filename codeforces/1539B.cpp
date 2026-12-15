/**
 * Author:   narren
 * Created:  2026-12-15 14:09:35
 * Problem:  1539B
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
    int n, q;
    cin >> n >> q;
    vector<vector<int>> v(n + 1, vector<int>(26));
    string s;
    cin >> s;
    for (int i = 0; i < n; ++i) {
        v[i + 1][s[i] - 'a']++;
    }
    for (int i = 1; i < n + 1; ++i) {
        for (int j = 0; j < 26; ++j) v[i][j] += v[i - 1][j];
    }
    while (q--) {
        int l, r;
        cin >> l >> r;
        int ans = 0;
        for (int i = 0; i < 26; ++i) {
            ans += (i + 1) * (v[r][i] - v[l - 1][i]);
        }
        cout << ans << "\n";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
