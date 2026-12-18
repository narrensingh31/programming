#include <bits/stdc++.h>
using namespace std;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<string> v(n);
    for (int i = 0; i < n; ++i) cin >> v[i];
    vector<pair<int,int>> curr;
    vector<pair<int,int>> nxt;
    curr.reserve(n+5);
    nxt.reserve(n+5);
    curr.push_back({0,0});
    vector<vector<pair<int,int>>> pa(n, vector<pair<int,int>> (n));
    vector<vector<bool>> vis(n, vector<bool> (n));
    pa[0][0] = {-1,-1};
    vis[0][0] = 1;
    for (int d = 1; d <= 2*n - 2; ++d) {
        char mi = 100;
        for (auto u : curr) {
            if(u.first < n - 1) {
                mi = min(mi, v[u.first+1][u.second]);
            }
            if(u.second < n - 1) {
                mi = min(mi, v[u.first][u.second+1]);
            }
        }
        for (auto u : curr) {
            if(u.first < n - 1 && v[u.first+1][u.second] == mi && !vis[u.first+1][u.second]) {
                nxt.push_back({u.first+1, u.second});
                pa[u.first+1][u.second] = {u.first, u.second};
                vis[u.first+1][u.second] = 1;
            }
            if(u.second < n - 1 && v[u.first][u.second+1] == mi && !vis[u.first][u.second+1]) {
                nxt.push_back({u.first, u.second+1});
                pa[u.first][u.second+1] = {u.first, u.second};
                vis[u.first][u.second+1] = 1;
            }
        }
        curr.clear();
        curr = nxt;
        nxt.clear();
    }
    int i = n-1;
    int j = n-1;
    pair<int,int> p = pa[i][j];
    string ans = "";
    while(!(i == 0 && j == 0)) {
        ans.push_back(v[i][j]);
        i = p.first;
        j = p.second;
        p = pa[i][j];
    }
    ans.push_back(v[0][0]);
    reverse(ans.begin(), ans.end()); 
    cout << ans << "\n";
    return 0;
}