#include <bits/stdc++.h>
using namespace std;

using ll = long long; 
using ld = long double;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) (int)(x).size()
#define pb push_back
#define ff first
#define ss second
#define nl '\n'
#define YES cout << "YES\n"
#define NO cout << "NO\n"

constexpr ll INF = 4e18;
constexpr ll MOD = 1e9 + 7;

template <class T> void read(vector<T>& a) {
    for (auto& x : a) cin >> x;
}

template <class T> void print(const vector<T>& a) {
    for (int i = 0; i < sz(a); i++) cout << a[i] << (i + 1 == sz(a) ? nl : ' ');
}

template <class T> bool chmin(T& a, const T& b) {
    return b < a ? (a = b, true) : false;
}

template <class T> bool chmax(T& a, const T& b) {
    return b > a ? (a = b, true) : false;
}

ll bs_first(ll lo, ll hi, function<bool(ll)> ok) {
    while (lo < hi) {
        ll mid = lo + (hi - lo) / 2;
        if (ok(mid)) hi = mid;
        else lo = mid + 1;
    }
    return lo;
}

ll bs_last(ll lo, ll hi, function<bool(ll)> ok) {
    while (lo < hi) {
        ll mid = lo + (hi - lo + 1) / 2;
        if (ok(mid)) lo = mid;
        else hi = mid - 1;
    }
    return lo;
}

ll modpow(ll a, ll e, ll m = MOD) {
    ll r = 1;
    a %= m;
    while (e > 0) {
        if (e & 1) r = r * a % m;
        a = a * a % m;
        e >>= 1;
    }
    return r;
}

#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    vector<bool> er(205, false);
    for (int i = 0; i < n; i++) {
        for (int j = i; j < n; j++) {
            er[a[i] + a[j]] = true;
        }
    }

    int ans = 0;
    for (int x : a) {
        if (er[x]) {
            ans++;
        }
    }

    cout << ans << "\n";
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

