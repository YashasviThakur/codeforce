#include <iostream>
using namespace std;

using ll = long long;

const ll mod = 1000000007;

ll fact(ll n) {
    ll ans = 1;
    for (ll i = 1; i <= n; i++) {
        ans = (ans * i) % mod;
    }
    return ans;
}

ll power(ll a, ll b) {
    ll ans = 1;

    while (b) {
        if (b & 1)
            ans = (ans * a) % mod;

        a = (a * a) % mod;
        b /= 2;
    }

    return ans;
}

void solve() {
    ll n;
    cin >> n;

    ll a = fact(n);
    ll b = fact(n - 1);
    ll c = fact(2 * n - 1);

    ll denominator = (a * b) % mod;
    ll inverse = power(denominator, mod - 2);

    ll ans = 2 * c % mod;
    ans = ans * inverse % mod;
    ans = (ans - n + mod) % mod;

    cout << ans;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
}