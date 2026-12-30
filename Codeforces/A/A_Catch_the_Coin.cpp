#include <bits/stdc++.h>
using namespace std;

void solve() {
    int t;
    cin>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        b-=a;
        if(abs(b)>a) cout<<"NO"<<'\n';
        else cout<<"YES"<<'\n';

    } 
 
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}