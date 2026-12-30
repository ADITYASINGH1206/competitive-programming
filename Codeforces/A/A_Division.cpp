#include <bits/stdc++.h>
using namespace std;

void solve() {
    int t;
    cin>>t;
    while(t--){
        int a;
        cin>>a;
        if(a<=1399){
            cout<<"Division 4"<<'\n';
        }else if(a<=1599){
            cout<<"Division 3"<<'\n';
        }else if(a<=1899){
            cout<<"Division 2"<<'\n';
        }else{
            cout<<"Division 1"<<'\n';
        }
    } 
 
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}