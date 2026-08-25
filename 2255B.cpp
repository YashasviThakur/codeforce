#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const ll MOD = 998244353;
const int MAXN = 1000005;

ll fact[MAXN], invfact[MAXN];

ll modpow(ll a, ll b) {
    ll res = 1;
    while (b) {
        if (b & 1) res = res * a % MOD;
        a = a * a % MOD;
        b >>= 1;
    }
    return res;
}

ll C(ll n, ll r) {
    if (r < 0 || r > n) return 0;
    return fact[n] * invfact[r] % MOD * invfact[n - r] % MOD;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    fact[0] = 1;
    for (int i = 1; i < MAXN; i++)
        fact[i] = fact[i - 1] * i % MOD;

    invfact[MAXN - 1] = modpow(fact[MAXN - 1], MOD - 2);
    for (int i = MAXN - 1; i >= 1; i--)
        invfact[i - 1] = invfact[i] * i % MOD;

    int t;
    cin >> t;

    while (t--) {
        int n;
        string s;
        cin >> n >> s;

        int runs[2] = {0, 0};
        int cnt[2] = {0, 0};

        for (int i = 0; i < n; ) {
            int j = i;
            while (j < n && s[j] == s[i])
                j++;

            int c = s[i] - '0';
            runs[c]++;
            cnt[c] += j - i;

            i = j;
        }

        ll ans = 1;

        for (int c = 0; c < 2; c++) {
            if (runs[c] > 0) {
                ans = ans * C(cnt[c] - 1, runs[c] - 1) % MOD;
            }
        }

        cout << ans << '\n';
    }

    return 0;
}