#include <bits/stdc++.h>
using namespace std;

void solve() {
    int t;
    cin>>t;
    while(t--){
        int x1,y1,x2,y2;
        cin>>x1>>y1>>x2>>y2;
        int ans = 0;
        if(x1 == x2 && y1 == y2) cout<<ans<<endl;
        else if(y1>y2) cout<<-1<<endl;
        else{
            ans += y2-y1;
            x1 += ans;
            if(x2>x1) cout<<-1<<endl;
            else{
                ans += abs(x2-x1);
                cout<<ans<<endl;
            }
        }
    }
} 
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}