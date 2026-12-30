#include <bits/stdc++.h>
using namespace std;

void solve() {
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        unordered_map<char,int> mp;
        for(auto c:s){
            mp[c]++;
        }
        int odds = 0;
        for(auto [key,value] : mp){
            if(value%2==1) odds++;
        }
        if(odds>k+1)cout<<"NO"<<endl;
        else cout<<"YES"<<endl;
    } 
 
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}