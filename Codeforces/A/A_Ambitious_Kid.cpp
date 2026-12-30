#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    vector<int> a(n,0);
    int dif = INT_MAX;
    for(int i = 0;i<n;i++){
        cin>>a[i];
        if(abs(a[i]-0)<dif){
            dif = abs(a[i]-0);
        }
    } 
    cout<<dif<<endl;
 
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}