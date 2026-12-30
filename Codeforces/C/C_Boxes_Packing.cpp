#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    vector<int> a(n,0);
    map<int,int> mp;
    for(int i = 0;i<n;i++){
        cin>>a[i];
        mp[a[i]]++;
    }
    int ans = 1;
    sort(a.begin(),a.end());
    for(auto [key,value] : mp){
        if(value>ans) ans = value;
    }
    cout<<ans;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}