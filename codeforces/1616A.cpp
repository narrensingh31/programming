/**
 * Author:   narren
 * Created:  2026-12-15 13:45:37
 * Problem:  1616A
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
    vector<int> v(n);
    map<int, int> f;
    for (int i = 0; i < n; ++i) {
        cin >> v[i];
        f[abs(v[i])]++;
    }
    int cnt = 0;
    for (int i = -102; i < 102; ++i) {
        if (f[i] > 1) {
            if (i == 0)
                cnt++;
            else
                cnt += 2;
        } else if (f[i] > 0) {
            cnt++;
        }
    }
    cout << cnt << "\n";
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
