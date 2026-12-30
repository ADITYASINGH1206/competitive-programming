#include <bits/stdc++.h>
using namespace std;

void solve() {
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        bool np = (n%2 == 0) ? true : false;
        bool kp = (k%2 == 0) ? true : false;
        string ans;
        vector<int> num;
        bool found = true;
        int cn = n,ck = k;
        if(n==k){
            cout<<"YES"<<endl;
            while(n){
                cout<<1<<" ";
                n-=1;
            }
            cout<<endl;
            continue;
        }
        if(np){
            if(kp){
                while(k>1 && n>=2){
                    n-=2;
                    num.push_back(2);
                    k--;
                }
                if(n%2==0 && k == 1 && n>0) num.push_back(n);
                else{
                    num.clear();
                    while(ck>1 && cn>=1){
                        cn-=1;
                        num.push_back(1);
                        ck--;
                    }
                    if(cn%2==1 && ck==1 && cn>0) num.push_back(cn);
                    else found = false;
                }
            }else{
                while(k>1 && n>=2){
                    n-=2;
                    num.push_back(2);
                    k--;
                }
                if(n%2==0 && k == 1 && n>0) num.push_back(n);
                else found = false;
            }
        }
        if(!np){
            if(!kp){
                while(k>1 && n>=1){
                    n-=1;
                    num.push_back(1);
                    k--;
                }
                if(n%2==1 && k == 1 && n>0) num.push_back(n);
                else found = false;
            }else{
                found = false;
            }
        }
        if(found){
            cout<<"YES"<<endl;
            for(int i = 0;i<num.size();i++){
                cout<<num[i]<<" ";
            }
            cout<<endl;
        }
        if(!found) cout<<"NO"<<endl;
    } 
 
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}