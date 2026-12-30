#include <bits/stdc++.h>
using namespace std;

void solve(){
    int t; 
    cin >> t;
    while (t--){
        int n,a,b;
        cin>>n>>a>>b;
        if(n == 1) cout<<"YES"<<endl;
        else{
            if(a+b+2<=n || (a == b && a == n)) cout<<"YES"<<endl;
            else cout<<"NO"<<endl;
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}