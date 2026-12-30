#include <bits/stdc++.h>
using namespace std;

void solve() {
    int t;
    cin>>t;
    while(t--){
        vector<int> a(7,0);
        for(int i = 0;i<7;i++){
            cin>>a[i];
        }
        sort(a.begin(),a.end());
        int ans = 0;
        for(int i = 0;i<6;i++){
            ans = ans+  (a[i]*-1);
        }
        ans+= a[6];
        cout<<ans<<endl;
    } 
 
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}