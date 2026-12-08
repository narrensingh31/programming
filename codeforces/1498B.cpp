/**
 * Author:   narren
 * Created:  2026-12-08 01:08:08
 * Problem:  1498B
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
    int n, W;
    cin >> n >> W;
    multiset<int> s;
    for (int i = 0; i < n; ++i) {
        int a;
        cin >> a;
        s.insert(a);
    }
    int curr = W;
    int h = 0;
    while (!s.empty()) {
        auto it = s.upper_bound(curr);
        if (it == s.begin()) {
            curr = W;
            h++;
        } else {
            curr -= *prev(it);
            s.erase(prev(it));
        }
    }
    cout << h + 1 << "\n";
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

/*

solution

pick the largest rectangle that fits the remaining gap;

*/
