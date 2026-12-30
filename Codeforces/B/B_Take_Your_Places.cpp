#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> even_pos, odd_pos;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x % 2 == 0) even_pos.push_back(i);
        else odd_pos.push_back(i);
    }

    int e = even_pos.size(), o = odd_pos.size();
    if (abs(e - o) > 1) {
        cout << -1 << '\n';
        return;
    }

    long long ans = LLONG_MAX;

    if (e >= o) {
        long long swaps = 0;
        for (int k = 0; k < e; k++) {
            swaps += abs(even_pos[k] - 2 * k);
        }
        ans = min(ans, swaps);
    }

    if (o >= e) {
        long long swaps = 0;
        for (int k = 0; k < e; k++) {
            swaps += abs(even_pos[k] - (2 * k + 1));
        }
        ans = min(ans, swaps);
    }

    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}
