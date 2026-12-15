/**
 * Author:   narren
 * Created:  2026-12-15 19:13:16
 * Problem:  1272A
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

string dt3(long long n) {
    if (n == 0) return "0";

    bool isNegative = n < 0;
    // Use unsigned long long to safely handle LLONG_MIN
    unsigned long long num = isNegative ? -static_cast<unsigned long long>(n) : n;

    std::string result = "";
    while (num > 0) {
        result += std::to_string(num % 3);
        num /= 3;
    }

    if (isNegative) {
        result += '-';
    }

    std::reverse(result.begin(), result.end());
    return result;
}

ll d(vector<int> v) {
    int d1 = v[0], d2 = v[1], d3 = v[2];
    return 1LL * abs(d1 - d2) + abs(d2 - d3) + abs(d3 - d1);
}

void solve() {
    // code here
    int a, b, c;
    cin >> a >> b >> c;
    vector<int> v = {a, b, c};
    sort(all(v));
    ll ans = INF;
    for (int i = 0; i < 27; ++i) {
        string s = dt3(i);
        vector<int> v1 = v;
        for (int j = 0; j < 3; ++j) {
            if (s[j] == '1')
                v1[j]--;
            else if (s[j] == '2')
                v1[j]++;
        }
        ans = min(ans, d(v1));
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
