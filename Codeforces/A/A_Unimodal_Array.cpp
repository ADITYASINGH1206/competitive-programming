#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    bool constant = false;
    bool decrease = false;

    for (int i = 1; i < n; i++) {
        if (a[i] > a[i - 1]) {
            if (constant || decrease) {
                cout << "NO\n";
                return;
            }
        } else if (a[i] == a[i - 1]) {
            if (decrease) {
                cout << "NO\n";
                return;
            }
            constant = true;
        } else { 
            decrease = true;
        }
    }

    cout << "YES\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}
