#include <bits/stdc++.h>
using namespace std;



void solve() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin >> n;
        
        int left = 1;         
        int right = 3 * n;    
        
        for (int i = 0; i < n; ++i) {
            cout << left << " " << right - 1 << " " << right << " ";
            
            left += 1;       
            right -= 2;     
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