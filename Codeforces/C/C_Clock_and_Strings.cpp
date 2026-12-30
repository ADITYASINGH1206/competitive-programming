#include <bits/stdc++.h>
using namespace std;
using ll = long long;

bool seg(int a ,int b,int c){
    return c >= min(a,b) && c<= max(a,b);
}
void solve() {
    int a,b,c,d;
    cin>>a>>b>>c>>d;
    if(seg(a,b,c) == seg(a,b,d)) cout<<"NO"<<"\n";
    else cout<<"YES"<<"\n";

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