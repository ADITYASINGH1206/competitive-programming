#include <bits/stdc++.h>
using namespace std;

bool punc(char c) {
    return (c == '.' || c == ',' || c == '!' || c == '?');
}

void solve() {
    string s;
    getline(cin, s);

    string res = "";
    for (char c : s) {
        if (c == ' ') {
            if (!res.empty() && res.back() != ' ') {
                res += ' ';
            }
        } else if (punc(c)) {
            if (!res.empty() && res.back() == ' ') {
                res.pop_back();
            }
            res += c;
            res += ' ';
        } else {
            res += c;
        }
    }

    if (!res.empty() && res.back() == ' ') {
        res.pop_back();
    }

    cout << res << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}