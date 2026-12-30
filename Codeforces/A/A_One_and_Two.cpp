#include <bits/stdc++.h>
using namespace std;

void solve() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        int twos = 0;
        vector<int> a(n, 0);
        for(int i = 0; i < n; i++) {
            cin >> a[i];
            if(a[i] == 2) twos++;
        }
        if(twos%2==1) cout<<-1<<endl;
        else{
            int cur = 0;
            int temp = twos/2;
            for(int i =0;i<n;i++){
                if(a[i] == 2)cur++;
                if(cur == temp){
                    cout<<i+1<<endl;
                    break;
                }
            }
        }
    } 
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}