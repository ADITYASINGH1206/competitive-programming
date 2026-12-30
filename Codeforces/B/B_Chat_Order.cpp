#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    vector<string> stk(n);
    set<string> s;
    for(int i = 0;i<n;i++){
        cin>>stk[i];
    }
    while(!stk.empty()){
        string top = stk.back();
        if(s.find(top) == s.end()){
            cout<<top<<'\n';
            s.insert(top);
        }
        stk.pop_back();
    }
 
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}