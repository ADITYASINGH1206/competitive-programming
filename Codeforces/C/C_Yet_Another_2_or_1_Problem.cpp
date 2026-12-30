#include <bits/stdc++.h>
using namespace std;

void f(string&a){
    int n = a.size();
    bool palindrome =true;
    for(int i = 0;i<n/2;i++){
        if(a[i] != a[n-i-1]){
            palindrome = false;
            break;
        }
    }
    if(palindrome) a = a + a[n-1];
    else a = a.substr(0,n/2);
}
void solve() {
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        string a;
        cin>>a;
        while(k){
            f(a);
            k--;
        }
        cout<<a<<endl;
    } 
 
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}