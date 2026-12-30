#include <bits/stdc++.h>
using namespace std;

void solve() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<array<int, 3>> arr(n + 1, {0, 0, 0});
        for (int i = 1; i <= n; i++) {
            arr[i][0] = i;
            cin >> arr[i][1];
        }

        sort(arr.begin() + 1, arr.end(), [](const array<int, 3>& a, const array<int, 3>& b) {
            return a[1] > b[1];
        });

        long long total = 0;
        for (int i = 1; i <= n; i++) {
            if (arr[i - 1][2] > 0) {
                arr[i][2] = -arr[i - 1][2];
            } else {
                arr[i][2] = abs(arr[i - 1][2]) + 1;
            }
            total += 2LL * abs(arr[i][2]) * arr[i][1];
        }

        sort(arr.begin() + 1, arr.end(), [](const array<int, 3>& a, const array<int, 3>& b) {
            return a[0] < b[0];
        });

        cout << total << "\n";
        for (int i = 0; i <= n; i++) {
            cout << arr[i][2] << (i == n ? "" : " ");
        }
        cout << "\n";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}