#include <bits/stdc++.h>
using namespace std;

void solve() {
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int> arr(n,0);
        for(int i = 0;i<n;i++){
            cin>>arr[i];
        }
        sort(arr.begin(),arr.end());
        int ans = 1;
        int cur = 1;
        for(int i = 1;i<n;i++){
            if(arr[i]-arr[i-1]<=k){
                cur++;
                ans = max(ans,cur);
            }
            else cur = 1;
        }
        cout<<n-ans<<endl;
    } 
 
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}