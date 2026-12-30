#include <bits/stdc++.h>
using namespace std;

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
        int even = 0;
        int odd = 0;
        for(int i =0;i<n;i++){
            if(a[i]%2==0)even++;
            else odd++;
        }
        if(odd%2 == 0)cout<<"YES"<<endl;
        else cout<<"NO"<<endl;


    } 
 
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}