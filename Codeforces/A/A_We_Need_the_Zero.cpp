#include <bits/stdc++.h>
using namespace std;

void solve() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int xr = 0;
        for(int i = 0;i<n;i++){
            int temp;
            cin>>temp;
            xr^=temp;
        }
        if(n%2==0){
            if(xr==0) cout<<0<<endl;
            else cout<<-1<<endl;
        }else{
            cout<<xr<<endl;
        }
        
    } 
 
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}