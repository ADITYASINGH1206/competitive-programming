#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    cout << 2 << "\n";
    
    int maxi = n;
    for (int b = n - 1; b >= 1; --b) {
        cout << maxi << " " << b << "\n";
        maxi = (maxi + b + 1) / 2;
    }
}

int main() {
    // Fast I/O is critical since the output can be up to 2*10^5 lines
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}