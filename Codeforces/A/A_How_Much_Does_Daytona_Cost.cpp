#include <bits/stdc++.h>
using namespace std;


void solve() {
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int> a(n,0);
        bool found = false;
        for(int i = 0;i<n;i++){
            cin>>a[i];
        }
        for(int i = 0;i<n;i++){
            if(a[i] == k){
                found = true;
                cout<<"YES"<<endl;
                break;
            }
        }
        if(!found) cout<<"NO"<<endl;
    } 
 
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}