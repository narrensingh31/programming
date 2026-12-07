#include <bits/stdc++.h>
using namespace std;

bool vi[65540] = {0};
vector<int> ans = {0};

string fs(int x, int len) {
    bitset<32> s(x);
    string r = "";
    for (int i = 0; i < len; ++i) {
        r.push_back((char)(s[i] + '0'));
    }
    return r;
}

void f(int x, int len) {
    vi[x] = 1;
    for (int i = 0; i < len; ++i) {
        if (!vi[x ^ (1 << i)]) {
            ans.push_back((x ^ (1 << i)));
            f(x ^ (1 << i), len);
            return;
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    f(0, n);
    for (int i : ans) cout << fs(i, n) << "\n";

    return 0;
}