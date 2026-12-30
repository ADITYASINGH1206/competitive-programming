#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    sort(a.begin(), a.end());

    long long ans = 0;
    int prev_val = -1;
    int prev_cnt = 0;

    for (int i = 0; i < n; ) {
        int val = a[i];
        int cnt = 0;
        while (i < n && a[i] == val) {
            ++cnt;
            ++i;
        }

        if (val == prev_val + 1) {
            if (cnt > prev_cnt) {
                ans += cnt - prev_cnt;
            }
        } else {
            ans += cnt;
        }

        prev_val = val;
        prev_cnt = cnt;
    }

    cout << ans << '\n';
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