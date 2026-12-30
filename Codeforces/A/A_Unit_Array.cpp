#include <bits/stdc++.h>

using namespace std;

void solve() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        int pos = 0;
        int neg = 0;
        
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            if (a[i] == 1) pos++;
            else neg++;
        }
        
        int ans = 0;
        

        while (neg > pos) {
            neg--;
            pos++;
            ans++;
        }
        
        if (neg % 2 != 0) {
            ans++;
        }
        
        cout << ans << "\n";
    } 
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}