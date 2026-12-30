#include <bits/stdc++.h>
using namespace std;

pair<int,int> cords(int x, int y, int n){
    pair<int,int> res;
    res.first = y;
    res.second = n - x - 1;
    return res;
}

void solve() {
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<string> mx(n);
        for(int i = 0; i < n; i++){
            cin >> mx[i];
        }
        
        int ans = 0;
        for(int i = 0; i < n / 2; i++){
            for(int j = 0; j < (n + 1) / 2; j++){
                pair<int,int> r1 = cords(i, j, n);
                pair<int,int> r2 = cords(r1.first, r1.second, n);
                pair<int,int> r3 = cords(r2.first, r2.second, n);

                int v0 = mx[i][j] - '0';
                int v1 = mx[r1.first][r1.second] - '0';
                int v2 = mx[r2.first][r2.second] - '0';
                int v3 = mx[r3.first][r3.second] - '0';

                int sum = v0 + v1 + v2 + v3;
                ans += min(sum, 4 - sum);
            }
        }
        cout << ans << "\n";
    } 
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}