#include <bits/stdc++.h>
using namespace std;

void solve() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n,0);
        vector<int> b(n,0);
        for(int i = 0;i<n;i++){
            cin>>a[i];
        }
        for(int i = 0;i<n;i++){
            cin>>b[i];
        }
        bool sort = true;
        for(int i = 1;i<n;i++){
            if(a[i]<a[i-1]){
                sort = false;
                break;
            }
        }
        bool zero = false;
        bool one = false;
        if(!sort){
            for(int i = 0;i<n;i++){
                if(b[i] == 0) zero = true;
                else one = true;
            }
            if(zero && one) cout<<"YES"<<endl;
            else cout<<"NO"<<endl;
        }else{
            cout<<"YES"<<endl;
        }
    } 
 
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}