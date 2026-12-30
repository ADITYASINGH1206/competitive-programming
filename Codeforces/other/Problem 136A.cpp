#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (cin >> n) {
        vector<int> ans(n + 1);
        
        for (int i = 1; i <= n; i++) {
            int p;
            cin >> p;
            ans[p] = i; 
        }
        
        for (int i = 1; i <= n; i++) {
            cout << ans[i] << " ";
        }
        cout << "\n";
    }
    
    return 0;
}