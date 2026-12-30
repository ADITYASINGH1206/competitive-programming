#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    unordered_map<int,int> mp1;
    vector<int> a(n,0);
    vector<int> b(n,0);
    for(int i = 0;i<n;i++){
        cin>>a[i];
    }
    for(int i = 0;i<n;i++){
        cin>>b[i];

    }
    for(int i =0;i<n;i++){
        mp1[a[i]]++;
        mp1[b[i]]--;
    }
    for(auto [key,value] : mp1){
        if(value !=0 ){
            cout<<"no";
            return;
        }
    }
    cout<<"yes";

 
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}