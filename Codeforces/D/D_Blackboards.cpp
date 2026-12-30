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

void solve() {
    int n, m;
    cin >> n >> m;
    vll a(n), b(m);
    read(a);
    read(b);

    ll s = 0;
    for (int k = 0; k < n + m; k++) {
        int f = -1, p = -1;
        ll mx = -INF;

        for (int i = 0; i < sz(a); i++) {
            if (a[i] > mx) {
                mx = a[i];
                f = 0;
                p = i;
            }
        }
        for (int i = 0; i < sz(b); i++) {
            if (b[i] > mx) {
                mx = b[i];
                f = 1;
                p = i;
            }
        }

        s += mx;
        if (f == 0) {
            a.erase(a.begin() + p);
            for (ll& x : a) x -= mx;
            for (ll& x : b) x += mx;
        } else {
            b.erase(b.begin() + p);
            for (ll& x : b) x -= mx;
            for (ll& x : a) x += mx;
        }
    }

    cout << s << nl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}
