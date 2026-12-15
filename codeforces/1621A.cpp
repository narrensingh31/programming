/**
 * Author:   narren
 * Created:  2026-12-15 14:53:09
 * Problem:  1621A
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
    int n, k;
    cin >> n >> k;
    vector<string> v(n);
    string s;
    for (int i = 0; i < n; ++i) s.push_back('.');
    for (int i = 0; i < n; ++i) {
        v[i] = s;
    }
    if (k > n / 2 + n % 2) {
        cout << -1 << "\n";
        return;
    }
    for (int i = 0; i < n && k > 0; i += 2) {
        v[i][i] = 'R';
        --k;
    }
    for (int i = 0; i < n; ++i) {
        cout << v[i] << "\n";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
