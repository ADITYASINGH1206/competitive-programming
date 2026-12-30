#include <bits/stdc++.h>
using namespace std;

void solve() {
    string s, t, p;
    cin >> s >> t >> p;

    int i = 0, j = 0;
    while (i < s.size() && j < t.size()) {
        if (s[i] == t[j]) {
            i++;
        }
        j++;
    }
    if (i != s.size()) {
        cout << "NO\n";
        return;
    }

    vector<int> freqs(26, 0), freqt(26, 0), freqp(26, 0);
    for (char c : s) freqs[c - 'a']++;
    for (char c : t) freqt[c - 'a']++;
    for (char c : p) freqp[c - 'a']++;

    for (int c = 0; c < 26; c++) {
        if (freqs[c] + freqp[c] < freqt[c]) {
            cout << "NO\n";
            return;
        }
    }

    cout << "YES\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int q;
    cin >> q;
    while (q--) {
        solve();
    }
    return 0;
}