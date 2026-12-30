#include <bits/stdc++.h>
using namespace std;

#include <bits/stdc++.h>
using namespace std;

void solve() {
    int t; 
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        int a[n];
        for (int i = 0; i < n; i++)
            cin >> a[i];
        map<int, int> mp;
        for (int i = 0; i < n; i++) 
            mp[a[i]]++;

        if (mp.size() >= 3){
            cout << "No" << endl; 
        }
        else{
            int freq_1 = mp.begin()->second;
            int freq_2 = mp.rbegin()->second;

            if (freq_1 == freq_2) 
                cout << "Yes" << endl; 
            else if (n % 2 == 1 && abs(freq_1 - freq_2) == 1)
                cout << "Yes" << endl; 
            else
                cout << "No" << endl;
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}