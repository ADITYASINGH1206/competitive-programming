#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;

    for (char& c : s) {
        c = tolower(c);
    }

    if (s[0] != 'm') {
        cout << "NO\n";
        return;
    }

    bool m = true, e = false, o = false, w = false;
    for (int i = 1; i < n; i++) {
        if (m) {
            if (s[i] == 'm') continue;
            else if (s[i] == 'e') { m = false; e = true; }
            else { cout << "NO\n"; return; }
        } else if (e) {
            if (s[i] == 'e') continue;
            else if (s[i] == 'o') { e = false; o = true; }
            else { cout << "NO\n"; return; }
        } else if (o) {
            if (s[i] == 'o') continue;
            else if (s[i] == 'w') { o = false; w = true; }
            else { cout << "NO\n"; return; }
        } else if (w) {
            if (s[i] == 'w') continue;
            else { cout << "NO\n"; return; }
        }
    }

    cout << (w ? "YES\n" : "NO\n");
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}