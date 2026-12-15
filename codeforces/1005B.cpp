/**
 * Author:   narren
 * Created:  2026-12-15 15:31:07
 * Problem:  1005B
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
    string s, t;
    cin >> s >> t;
    int i = s.length() - 1;
    int j = t.length() - 1;
    int cnt = 0;
    while (i >= 0 && j >= 0) {
        if (s[i] == t[j]) {
            i--;
            j--;
            cnt++;
        } else {
            break;
        }
    }
    cout << t.length() - cnt + s.length() - cnt << "\n";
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
