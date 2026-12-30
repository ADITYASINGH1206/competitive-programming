#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    vector<int> arr(n,0);
    for(int i = 0;i<n;i++){
        cin>>arr[i];
    }
    int maxi = *max_element(arr.begin(),arr.end());
    int ans = 0;
    for(int i = 0;i<n;i++){
        ans += (maxi-arr[i]);
    }
    cout<<ans;
 
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}  