/**
 * Author:   narren
 * Created:  2026-12-15 17:48:31
 * Problem:  1141B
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
    for (int& i : v) cin >> i;
    int mx = 0;
    int start = 0;
    for (int i = 0; i < n; ++i) {
        if (!v[i]) {
            start = i + 1;
        } else {
            mx = max(mx, i - start + 1);
        }
    }
    int idx1 = -1;
    int idx2 = -1;
    for (int i = 0; i < n; ++i) {
        if (v[i] == 0) {
            idx1 = i;
            break;
        }
    }
    for (int i = n - 1; i >= 0; --i) {
        if (v[i] == 0) {
            idx2 = i;
            break;
        }
    }
    cout << max(mx, idx1 + 1 + n - idx2 - 2) << "\n";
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
