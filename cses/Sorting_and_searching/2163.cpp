/**
 * Author:   narren
 * Created:  2026-12-09 17:04:55
 * Problem:  2163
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
    int k;
    cin >> k;
    if (n == 1) {
        cout << 1 << "\n";
        return;
    }
    ordered_set<int> s;
    for (int i = 1; i <= n; ++i) s.insert(i);
    int idx = (k) % s.size();
    while (!s.empty()) {
        cout << *s.find_by_order(idx) << " ";
        s.erase(s.find_by_order(idx));
        if (s.empty()) {
            return;
        }
        idx = (idx + k) % (s.size());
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
