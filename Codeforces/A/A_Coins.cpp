#include <bits/stdc++.h>
using namespace std;

void solve() {
    int t;
    cin>>t;
    while(t--){
        long long n,k;
        cin>>n>>k;
        if(n==1){
            if(k==1)cout<<"YES"<<endl;
            else cout<<"NO"<<endl;
        } 
        else if(n%2==1){
            if(k%2==1)cout<<"YES"<<endl;
            else cout<<"NO"<<endl;
        }
        else cout<<"YES"<<endl;
            
    } 
 
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}