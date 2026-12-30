#include <bits/stdc++.h>
using namespace std;

void solve() {
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        map<int,int> mp;
        for(int i = 0;i<n;i++){
            int x;
            cin>>x;
            mp[x]++;
        }
        int l = -1,r=-1;
        vector<pair<int,int>> ans;
        for(auto [key,value] : mp){
            if(r == -1){
                if(value >=k){
                    l = key;
                    r = key;
                }
            }else{
                if(key == r+1 && value >= k) r= key;
                else{
                    if(value>=k){
                        ans.push_back({l,r});
                        l= key;
                        r= key;
                    }
                    else{
                        ans.push_back({l,r});
                        l = -1;
                        r= -1;
                    }
                    
                }
            }
        }
        if(l != -1) ans.push_back({l,r});
        pair<int,int> x;
        x.first = -1 , x.second = -1;
        int maxi = -1;
        for(int i = 0;i<ans.size();i++){
            if(ans[i].second - ans[i].first >maxi){
                maxi =ans[i].second - ans[i].first;
                x.first = ans[i].first;
                x.second = ans[i].second; 
            }
        }
        if(x.first == -1) cout<<-1<<endl;
        else cout<<x.first<< " "<<x.second<<endl;

    } 
 
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}