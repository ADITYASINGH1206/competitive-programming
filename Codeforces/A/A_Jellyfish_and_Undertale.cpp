#include <bits/stdc++.h>
using namespace std;

void solve() {
    int t;
    cin>>t;
    while(t--){
        int a,b,n;
        cin>>a>>b>>n;
        vector<int> ar(n,0);
        for(int i = 0;i<n;i++){
            cin>>ar[i];
        }
        long long ans =b;
        for(int i = 0;i<n;i++){
            ans+= min(ar[i],a-1);
        }
        cout<<ans<<endl;
    } 
 
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}