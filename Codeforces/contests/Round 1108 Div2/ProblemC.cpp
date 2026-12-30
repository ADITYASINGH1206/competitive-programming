#include <iostream>

using namespace std;

const int MOD = 1e9 + 7;
const int MAXN = 200005;
long long p2[MAXN];

// Precompute powers of 2 for O(1) lookups
void precompute() {
    p2[0] = 1;
    for (int i = 1; i < MAXN; i++) {
        p2[i] = (p2[i - 1] * 2) % MOD;
    }
}

void solve() {
    int n;
    cin >> n;
    
    int n_minus_1 = 0;
    long long W0 = 1;
    long long C = 0;
    
    int current_val = -2; // Start with a dummy value distinct from any valid input
    int count = 0;
    bool has_p = false;
    
    // Process the array on the fly (O(1) memory)
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x == -1) {
            n_minus_1++;
        } else {
            has_p = true;
            if (x == current_val) {
                count++;
            } else {
                if (current_val != -2) {
                    W0 = (W0 * p2[count - 1]) % MOD;
                    if (x == current_val + 1) {
                        C++;
                    }
                }
                current_val = x;
                count = 1;
            }
        }
    }
    
    // Process the final block if positive numbers existed
    if (has_p) {
        W0 = (W0 * p2[count - 1]) % MOD;
    }
    
    long long ans = 0;
    
    // Edge Case: Array consists ONLY of -1s
    if (!has_p) {
        if (n_minus_1 == 0) ans = 1;
        else ans = p2[n_minus_1 - 1];
    } else {
        // Standard Case Formula
        if (n_minus_1 == 0) {
            ans = W0;
        } else {
            ans = (p2[n_minus_1 - 1] * W0) % MOD;
            ans = (ans * (1 + C)) % MOD;
        }
    }
    
    cout << ans << "\n";
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    precompute();
    
    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}