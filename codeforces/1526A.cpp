/**
 * Author:   narren
 * Created:  2026-12-15 15:03:20
 * Problem:  1526A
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
    int n;
    cin >> n;
    vector<int> v(2 * n);
    for (int i = 0; i < 2 * n; ++i) cin >> v[i];
    sort(v.begin(), v.end());
    vector<int> ans(2 * n);
    int x = 0;
    for (int i = 0; i < 2 * n; i += 2) {
        ans[i] = v[x];
        ++x;
    }
    for (int i = 1; i < 2 * n; i += 2) {
        ans[i] = v[x];
        ++x;
    }
    for (int i : ans) cout << i << " ";
    cout << "\n";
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
