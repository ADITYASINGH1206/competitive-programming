#include <bits/stdc++.h>
using namespace std;

unordered_set<int> seen_evens;

void makeOdd(int num) {
    if (num % 2 == 1 || seen_evens.count(num)) {
        return;
    }
    seen_evens.insert(num);

    makeOdd(num / 2);
}

void solve() {
    int n;
    cin >> n;
    seen_evens.clear(); 
    for(int i = 0; i < n; i++) {
        int x;
        cin >> x;
        makeOdd(x);
    }
    cout << seen_evens.size() << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}