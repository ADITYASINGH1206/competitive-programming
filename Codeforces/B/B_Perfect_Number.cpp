#include <bits/stdc++.h>
using namespace std;
using ll = long long;

bool perfect(int n){
    int sum = 0;
    while(n>0){
        int dig = n%10;
        n/=10;
        sum += dig;
    }
    return (sum == 10);
}

void solve() {
    int k;
    cin>>k;
    int n = 1;
    while(k){
        if(perfect(n)){
            k--;
        } 
        if(k>0)n++;
    }
    cout<<n<<"\n";

}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();  
    return 0;
}