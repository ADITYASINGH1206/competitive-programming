#include <bits/stdc++.h>
using namespace std;

void swap_bg(string& s){
    int n = s.size();
    if (n>1){
        for(int i = 1;i<n;i++){
            if(s[i] == 'G' && s[i-1] == 'B'){
                swap(s[i],s[i-1]);
                i++;
            }
        }
    }
    
}
void solve() {
    int n,t;
    cin>>n>>t;
    string s;
    cin>>s;
    while(t--){
        swap_bg(s);
    }
    cout<<s;

 
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();  
    
    return 0;
}