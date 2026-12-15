/**
 * Author:   narren
 * Created:  2026-12-15 15:43:52
 * Problem:  501A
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
    int a, b, c, d;
    cin >> a >> b >> c >> d;
    int x = max((3 * a) / 10, a - (a / 250) * c);
    int y = max((3 * b) / 10, b - (b / 250) * d);
    if (x > y) {
        cout << "Misha" << "\n";
    } else if (x < y) {
        cout << "Vasya" << "\n";
    } else {
        cout << "Tie\n";
    }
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
