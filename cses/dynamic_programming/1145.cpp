#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n; 
    vector<int> v(n);
    for (int i = 0; i < n; ++i) cin >> v[i];

    // for the same ending point i need as many nums as possibler
    // for same length I need as less endnum as possible

    set<int> s = {v[0]};
    map<int,int> pa; 
    for (int i = 1; i < n; ++i) {
        auto it = s.upper_bound(v[i]); 
        if(it == s.begin()) {
            pa[v[i]] = -1;
            s.erase(*it); 
            s.insert(v[i]);
        }
        else if(it == s.end()) {
            if(v[i] == *prev(it)) continue;
            pa[v[i]] = *prev(it);
            s.insert(v[i]);
        }else {
            if(v[i] == *prev(it)) continue;
            pa[v[i]] = *prev(it);
            s.erase(it); 
            s.insert(v[i]);
        }
    }
 
    cout << s.size() << "\n";

    return 0;
}