#include <bits/stdc++.h>
using namespace std;


void solve() {
    int t;
    cin>>t;
    while(t--){
        int n,x;
        cin>>n>>x;
        vector<int> a;
        a.push_back(0);
        for(int i=0;i<n;i++){
            int temp;
            cin>>temp;
            a.push_back(temp);
        }
        a.push_back(x);
        int maxi = INT_MIN;
        n = a.size();
        for(int i=1;i<n;i++){
            if(i == n-1){
                maxi = max(maxi,2*(a[i]-a[i-1]));
            }
            else{
                maxi = max(maxi,(a[i]-a[i-1]));
            }
        }
        cout<<maxi<<endl;
    }

}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}