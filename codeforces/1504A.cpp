#include <bits/stdc++.h>
using namespace std;

void solve() {
    string s;
    cin >> s;
    int n = s.length();
    int i = 0;
    int j = n - 1;
    while (i < j) {
        if (s[i] == 'a' && s[j] != 'a') {
            // i can insert a at jth position
            cout << "YES\n";
            s.insert(i + 1, "a");
            cout << s << "\n";
            return;
        } else if (s[j] == 'a' && s[i] != 'a') {
            cout << "YES\n";
            s.insert(j + 1, "a");
            cout << s << "\n";
            return;
        } else if (s[i] != 'a' && s[j] != 'a') {
            cout << "YES\n";
            s.insert(j + 1, "a");
            cout << s << "\n";
            return;
        } else {
            i++;
            j--;
        }
    }
    if (i == j && s[n / 2] != 'a') {
        cout << "YES\n";
        s.insert(n / 2, "a");
        cout << s << "\n";
        return;
    }
    cout << "NO\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}