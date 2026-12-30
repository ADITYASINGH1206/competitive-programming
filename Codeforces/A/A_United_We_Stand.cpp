#include <bits/stdc++.h>
using namespace std;



void solve(){
    int t; 
    cin >> t;
    while (t--)
    {
        int n; 
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        int mx = *max_element(a.begin(), a.end());
        vector<int> b, c;
        for (int i = 0; i < n; i++){
            if (a[i] != mx)b.push_back(a[i]);
            else c.push_back(a[i]);
        }
        if (b.size() == 0) cout << -1 << endl; 
        else{
            cout << b.size() << " " << c.size() << endl;
            for (auto it : b) cout << it << " ";
            cout << endl;
            for (auto it : c)cout << it << " ";
            cout << endl;
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}