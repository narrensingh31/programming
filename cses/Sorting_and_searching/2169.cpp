/**
 * Author:   narren
 * Created:  2026-12-09 18:17:06
 * Problem:  2169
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
    int n;
    cin >> n;

    vector<pair<int, int>> v(n);
    map<pair<int, int>, int> m;
    for (int i = 0; i < n; ++i) {
        cin >> v[i].first >> v[i].second;
        m[v[i]] = i;
    }

    sort(v.begin(), v.end(), [&](auto& a, auto& b) {
        if (a.first != b.first) return a.first < b.first;
        return a.second > b.second;
    });

    vector<int> a1(n);
    vector<int> a2(n);

    // a2
    ordered_set<pair<int, int>> s1;
    for (int i = 0; i < n; ++i) {
        // how many we have greater or equals to v[i].second;
        int res = s1.size() - s1.order_of_key({v[i].second, -1});
        a2[m[v[i]]] = res;
        s1.insert({v[i].second, i});
    }

    // a1
    ordered_set<pair<int, int>> s2;
    for (int i = n - 1; i >= 0; --i) {
        // how many we have less than or equal to v[i].second
        int res = s2.order_of_key({v[i].second, n + 1});
        a1[m[v[i]]] = res;
        s2.insert({v[i].second, i});
    }

    for (int i = 0; i < n; ++i) cout << a1[i] << " ";
    cout << "\n";
    for (int i = 0; i < n; ++i) cout << a2[i] << " ";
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
