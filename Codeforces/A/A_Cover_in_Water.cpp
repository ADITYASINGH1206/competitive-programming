#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int t;
    cin >> t; 
    while (t--)
    {
        int n;
        cin >> n; 
        string s;
        cin >> s;
        int ans = 0;
        if (s.find("...") != string::npos) {
            cout << 2 << "\n";
        } else {
            for (char c : s) {
                if (c == '.') {
                    ans++;
                }
            }
            cout << ans << "\n";
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}