#include <bits/stdc++.h>
using namespace std;

int tree[800500];

int query(int node, int nl, int nr, int ql, int qr) {
    if(nl > qr || nr < ql) return 0;
    if(ql <= nl && nr <= qr) return tree[node];
    int mid = (nl + nr)/2;
    return max(query(2*node, nl, mid, ql, qr), query(2*node+1, mid+1, nr, ql, qr));
}

void upd(int node, int pos, int nl, int nh, int val) {
    if(pos < nl || pos > nh) return;
    if(nl == nh) {
        tree[node] = val;
        return;
    }
    int mid = (nl + nh)/2;
    upd(2*node, pos, nl, mid, val); 
    upd(2*node+1, pos, mid+1, nh, val); 
    tree[node] = max(tree[2*node], tree[2*node+1]);
    return;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n; 
    vector<int> v(n+2);
    for (int i = 0; i < n; ++i) cin >> v[i+1];


    stack<int> s;
    vector<int> ngl(n+1), ngr(n+1, n+1); 
    for (int i = 1; i <= n; ++i) {
        while(!s.empty() && v[s.top()] < v[i]) {
            s.pop();
        }
        if(!s.empty()) {
            ngl[i] = s.top();
        }
        ngl[i]++;
        s.push(i);
    }
    while(!s.empty()) {
        s.pop();
    }
    for (int i = n; i >= 0; --i) {
        while(!s.empty() && v[s.top()] < v[i]) {
            s.pop();
        }
        if(!s.empty()) {
            ngr[i] = s.top();
        }
        ngr[i]--;
        s.push(i);
    } 
    
    vector<pair<int,int>> x(n+1);
    for (int i = 1; i <= n; ++i) {
        x[i].first = v[i];
        x[i].second = i;
    }
    sort(x.begin(), x.end());
    for (int i = 1; i <= n; ++i) {
        int res = query(1, 1, n, ngl[x[i].second], ngr[x[i].second]);
        upd(1, x[i].second, 1, n, res+1);
    }

    cout << tree[1] << "\n";

    return 0;
}