#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;

    string pat[4] = {
        "0011",
        "0110",
        "1001",
        "1100"
    };

    int ans = 0;
    for (int p = 0; p < 4; ++p) {
        bool match = true;
        for (int i = 0; i < n; ++i) {
            if (s[i] != '?' && s[i] != pat[p][i % 4]) {
                match = false;
                break;
            }
        }
        if (match) {
            ans++;
        }
    }
    
    cout << ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}