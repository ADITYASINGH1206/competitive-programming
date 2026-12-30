#include <bits/stdc++.h>
using namespace std;

int mex(vector<int> a){
    int n = a.size();
    if(n == 0) return 0;
    int res = 0;
    for(int i =0;i<n;i++){
        if(a[i]==res) res++;
    }
    return res;
}
void solve() {
    int n;
    cin>>n;
    vector<int> a(n,0);
    for(int i = 0;i<n;i++){
        cin>>a[i];
    }
    sort(a.begin(),a.end());
    if(a[0] != 0){
        cout<<0<<"\n";
        return;
    }else{
        vector<int> s1;
        vector<int> s2;
        s1.push_back(a[0]);
        for(int i = 1;i<n;i++){
            if(a[i]==s1.back()+1){
                s1.push_back(a[i]);
            }else{
                s2.push_back(a[i]);
            }
        }
        cout<<mex(s1)+mex(s2)<<"\n";
    }
 
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
      solve();  
    } 
    
    return 0;
}