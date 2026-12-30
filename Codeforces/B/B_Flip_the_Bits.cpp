#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    string a, b;
    cin >> n >> a >> b;

    int zero = 0, one = 0;
    bool pos = true;

    for (int i = 0; i < n; i++) {
        if (a[i] == '0') zero++;
        else one++;

        bool diff_curr = (a[i] != b[i]);
        bool diff_next = (i + 1 < n) ? (a[i + 1] != b[i + 1]) : false;

        if (diff_curr != diff_next && zero != one) {
            pos = false;
            break;
        }
    }

    cout << (pos ? "YES\n" : "NO\n");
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
