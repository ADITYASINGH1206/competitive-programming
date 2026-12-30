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
        int maxi = 0;
        int cur = 0;
        for(int i = 0;i<n;i++){
            if(a[i] == 1) cur=0;
            else{
                cur++;
                maxi = max(maxi,cur);
            }
        }
        cout<<maxi<<endl;
    } 
 
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}