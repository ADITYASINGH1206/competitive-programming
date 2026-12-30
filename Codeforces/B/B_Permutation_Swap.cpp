#include <bits/stdc++.h>
using namespace std;


int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

void solve() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n,0);
        for(int i = 0;i<n;i++){
            cin>>a[i];
        }
        int ans = abs(a[0]-1);
        int cur = 1;
        for(int i =1;i<n;i++){
            ans = gcd(ans,abs(a[i]-(i+1)));
        }
        cout<<ans<<endl;
    } 
 
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}