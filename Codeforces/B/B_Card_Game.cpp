#include <bits/stdc++.h>
using namespace std;
using ll = long long;

bool round(int a,int b,int c,int d){
    if(a>c && b>=d) return true;
    if(a>=c && b>d) return true;
    return false;
}
void solve() {
    int a1,a2,b1,b2;
    cin>>a1>>a2>>b1>>b2;
    int ans = 0;
    if(round(a1,a2,b1,b2)) ans++;
    if(round(a1,a2,b2,b1)) ans++;
    if(round(a2,a1,b1,b2)) ans++;
    if(round(a2,a1,b2,b1)) ans++;

    cout<<ans<<"\n";
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
      solve();  
    } 
    
    return 0;
}