#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<long long> dust(n, 0);
    for (int i = 0; i < n; i++) {
        cin >> dust[i];
    }

    long long ans = 0;
    int l = 0, r = 0;
    while (l < n - 1) {
        while (l < n - 1 && dust[l] == 0) {
            l++;
        }
        if (l >= n - 1) break;

        if (r <= l) r = l + 1;
        while (r < n - 1 && dust[r] > 0) {
            r++;
        }

        if (r < n - 1) {
            dust[l]--;
            dust[r]++;
            ans++;
        } else {
            ans += dust[l];
            dust[n - 1] += dust[l];
            dust[l] = 0;
        }
    }
    cout << ans << "\n";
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