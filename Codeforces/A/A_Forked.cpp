#include <bits/stdc++.h>
using namespace std;

int dx[4] = {-1, -1, 1, 1};
int dy[4] = {-1, 1, -1, 1};

void solve() {
    int t;
    cin >> t;
    while(t--) {
        int a, b, kx, ky, qx, qy;
        cin >> a >> b >> kx >> ky >> qx >> qy;
        
        set<pair<int, int>> king_hits, queen_hits;
        
        for(int i = 0; i < 4; i++) {
            king_hits.insert({kx + dx[i] * a, ky + dy[i] * b});
            queen_hits.insert({qx + dx[i] * a, qy + dy[i] * b});
            king_hits.insert({kx + dx[i] * b, ky + dy[i] * a});
            queen_hits.insert({qx + dx[i] * b, qy + dy[i] * a});
        }

        int ans = 0;
        for(auto x : king_hits) {
            if(queen_hits.count(x)) {
                ans++;
            }
        }
        cout << ans << "\n";
    } 
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}