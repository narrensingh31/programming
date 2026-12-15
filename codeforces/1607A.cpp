/**
 * Author:   narren
 * Created:  2026-12-15 14:31:06
 * Problem:  1607A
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
    string s;
    cin >> s;
    string t;
    cin >> t;
    vector<int> f(26);
    for (int i = 0; i < 26; ++i) f[s[i] - 'a'] = i;
    int ans = 0;
    for (int i = 1; i < (int)t.length(); ++i) {
        ans += abs(f[t[i] - 'a'] - f[t[i - 1] - 'a']);
    }
    cout << ans << "\n";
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
