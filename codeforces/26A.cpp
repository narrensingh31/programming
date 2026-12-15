/**
 * Author:   narren
 * Created:  2026-12-15 18:56:30
 * Problem:  26A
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

int f(int n) {
    set<int> s;
    for (int i = 2; i * i <= n; ++i) {
        while (n % i == 0) {
            s.insert(i);
            n /= i;
        }
    }
    if (n > 1) {
        s.insert(n);
    }
    return s.size();
}

void solve() {
    // code here
    int n;
    cin >> n;
    int cnt = 0;
    for (int i = 1; i <= n; ++i) {
        if (f(i) == 2) cnt++;
    }
    cout << cnt << "\n";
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
