#include <bits/stdc++.h>
using namespace std;

bool subCheck(string& s1, string& s2) {
    int l = 0;
    int n = s1.size();
    if(s1.size()<s2.size()) return false;
    while(l<=(s1.size()-s2.size())){
        string temp = s1.substr(l,s2.size());
        if(temp == s2) return true;
        l++;
    }
    return false;
}

void solve() {
    int t;
    cin>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        string s1,s2;
        cin>>s1>>s2;
        int ans = 0;
        int n = 0;
        bool found = false;
        if(subCheck(s1,s2)){
            cout<<ans<<endl;
            found = true;
        }
        while(n<5 && !found){
            s1+=s1;
            ans++;
            if(subCheck(s1,s2)){
                cout<<ans<<endl;
                found= true;
                break;
            }
            n++;
        }
        if(!found) cout<<-1<<endl;
        
    }
 
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}