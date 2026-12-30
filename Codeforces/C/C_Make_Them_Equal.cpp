#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    char c;
    string s;
    cin >> n >> c >> s;

    bool all_ok = true;
    for (char ch : s) {
        if (ch != c) all_ok = false;
    }
    if (all_ok) {
        cout << 0 << '\n';
        return;
    }


    for (int x = n / 2 + 1; x <= n; x++) {
        if (s[x - 1] == c) {
            cout << 1 << '\n' << x << '\n';
            return;
        }
    }

    cout << 2 << '\n' << n << ' ' << n - 1 << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}
