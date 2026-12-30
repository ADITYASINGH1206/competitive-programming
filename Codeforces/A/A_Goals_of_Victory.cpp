#include <bits/stdc++.h>
using namespace std;

void solve() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int sum = 0;  
        for(int i = 0;i<n-1;i++){
            int temp;
            cin>>temp;
            sum+=temp;
        }
        sum*=-1;
        cout<<sum<<endl;
    } 
 
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}