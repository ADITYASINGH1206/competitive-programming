#include <bits/stdc++.h>
using namespace std;

void solve() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n,0);
        for(int i = 0;i<n;i++){
            cin>>a[i];
        }
        vector<int> ans;
        for(int i = 0;i<n;i++){
            cout<<abs(a[i]-(n+1))<<" ";
        }
        cout<<endl;
    } 
 
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}