#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    map<string,int> mp;
    for(int i = 0;i<n;i++){
        string x;
        cin>>x;
        if(mp.find(x) == mp.end()){
            mp[x]++;
            cout<<"OK"<<"\n";
        }
        else{
            cout<<x<<mp[x]<<"\n";
            mp[x]++;
        }
    }
 
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}