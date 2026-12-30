#include <bits/stdc++.h>
using namespace std;

bool distinct(int x){
    vector<int> digit(10,0);
    while(x){
        int dig = x%10;
        x /= 10;
        digit[dig]++;
    }
    for(int i = 0;i<10;i++){
        if(digit[i]>1) return false;
    }
    return true;
}
void solve() {
    int n;
    cin>>n;
    for(int i = n+1;i<1e9;i++){
        if(distinct(i)){
            cout<<i;
            return;
        }
    }

 
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    
    return 0;
}