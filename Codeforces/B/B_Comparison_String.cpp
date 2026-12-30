#include <bits/stdc++.h>
using namespace std;

void solve() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;
        
        int ans = 1;
        int cur = 1;
        for(int i = 1; i < n; i++) {
            if(s[i] == s[i-1]) {
                cur++;
            } else {
                ans = max(ans, cur);
                cur = 1;
            } 
        }
        ans = max(ans, cur);

        cout << ans + 1 << "\n";
    } 
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}