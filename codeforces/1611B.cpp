#include <bits/stdc++.h>

using namespace std; 

int main() {
    int tt; cin >> tt;
    while(tt--) {
        int a, b; cin >> a >> b;
        int mx = max(a, b);
        int mi = min(a, b); 
        if(mx >= 3LL*mi) {
            cout << mi << "\n";
            continue;
        }else {
            int l = (mx - mi) / 2;
            int ans = l; 
             mx = mx - 3*l; 
             mi = mi - l; 
            int k = mi / 4;
            ans += 2*k;
            mx -= 4*k; 
            mi -= 4*k;
            if(mx + mi >= 4) {
                ans++;
            }
            cout << ans << "\n";            
        }
    }
}