#include <bits/stdc++.h>
using namespace std;

int to_mins(int h, int min) {
    return h * 60 + min;
}

void solve() {
    int n, h, m;
    cin >> n >> h >> m;
    int t = to_mins(h, m);
    int ans = INT_MAX;

    for (int i = 0; i < n; i++) {
        int x, y;
        cin >> x >> y;
        int mins = to_mins(x, y);
        int dif = (mins - t + 1440) % 1440;
        ans = min(ans, dif);
    }

    cout << ans / 60 << " " << ans % 60 << "\n";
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