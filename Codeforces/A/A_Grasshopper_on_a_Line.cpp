#include <bits/stdc++.h>
using namespace std;


void solve(){
    int t;
    cin >> t;
    while (t--){
        long long x, k;
        cin >> x >> k; 

        if (x % k == 0) {
            cout << 2 << endl;
            cout << 1 << " " << x - 1 << endl; 
        }
        else {
            cout << 1 << endl; 
            cout << x << endl; 
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}