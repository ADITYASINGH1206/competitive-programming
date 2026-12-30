#include <bits/stdc++.h>
using namespace std;
#define ll as long long


void solve() {
    int n;
    cin >> n;
    long long ans = 0;
    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;
        if (x > 0) {
            ans += x;
        } else {
            long long cancel = min(ans, -x);
            ans -= cancel;
        }
    }
    cout << ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
      solve();  
    } 
    
    return 0;
}