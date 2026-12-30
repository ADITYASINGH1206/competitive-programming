#include <bits/stdc++.h>
using namespace std;

bool LowerUpper(string s){
    int l = 0;
    int u = 0;
    for(int i = 0;i<s.size();i++){
        if(islower(s[i])) l++;
        else u++;
    }
    return l >=u ;
}
void solve() {
    string s;
    cin>>s;
    string res = "";
    if(LowerUpper(s)){
        for(int i = 0;i<s.size();i++){
            res += tolower(s[i]);
        }
    }else{
        for(int i = 0;i<s.size();i++){
            res += toupper(s[i]);
        }
    }
    cout<<res;
 
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();  
    
    return 0;
}