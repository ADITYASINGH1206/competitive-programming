#include <bits/stdc++.h>
using namespace std;

void solve() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        int mxv = a[0];

        vector<int> dif;
        dif.push_back(-1);
        for (int i = 0; i < n; i++) {
            if (a[i] != mxv) {
                dif.push_back(i);
            }
        }
        dif.push_back(n);
        if (dif.size() == 2) {
            cout << -1 << '\n';
            continue;
        }
        int ans = n;
        for (size_t i = 1; i < dif.size(); i++) {
            ans = min(ans, dif[i] - dif[i - 1] - 1);
        }

        cout << ans << '\n';
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}