#include <bits/stdc++.h>
using namespace std;

void solve() {
    int t;
    cin>>t;
    while(t--){
        long long n,k;
        cin>>n>>k;
        vector<long long> v(n,0);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }

        vector<long long> copy_a = v;
        sort(copy_a.begin(),copy_a.end());
        if(copy_a == v || k > 1){
            cout<<"YES"<<endl;
        }else{
            cout<<"NO"<<endl;
        }

    }

}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}