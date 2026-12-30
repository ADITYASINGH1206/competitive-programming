#include <bits/stdc++.h>
using namespace std;

bool sorted(vector<int>& a){
    int n = a.size();
    for(int i = 1;i<n;i++){
        if(a[i]<a[i-1]) return false;
    }
    return true;
}
void solve() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i = 0;i<n;i++){
            cin>>a[i];
        }
        bool found = false;
        int ans = INT_MAX;
        if(!sorted(a)){
            cout<<0<<endl;
            found = true;
        }
        if(!found){
            for(int i = 0;i<n-1;i++){
                int dif = a[i+1]- a[i];
                int op = dif/2 + 1;
                ans = min(ans,op);
            }
            found = true;
            cout<<ans<<endl;
        }
        

    } 
 
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}