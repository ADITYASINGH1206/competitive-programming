#include <bits/stdc++.h>
using namespace std;

void solve() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> arr(n,0);
        for(int i = 0;i<n;i++){
            cin>>arr[i];
        }        
        int odd = 0;
        int even = 0;
        for(int i = 0;i<n;i++){
            if(i%2==0 && arr[i]%2==1) even++;
            if(i%2==1 && arr[i]%2==0) odd++;
        }
        if(even == odd) cout<<even<<endl;
        else cout<<-1<<endl;
    


    } 
 
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    solve();
    return 0;
}