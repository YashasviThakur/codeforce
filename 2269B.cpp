#include <bits/stdc++.h>
using namespace std;

using ll = long long;

ll sum(ll n) {
    ll value = 0;

    while(n > 0) {
        ll temp = n % 10;
        value += temp * temp;
        n /= 10;
    }

    return value;
}

void solve() {
    int n;
    cin >> n;

    map<ll, ll> mp;

    for(int i = 0; i < n; i++) {
        ll x;
        cin >> x;

        for(int j = 0; j < 30; j++) {
            x = sum(x);
        }

        mp[x]++;
    }

    ll ans = 0;

    for(auto [x, f] : mp) {
        ans += f * (f - 1) / 2;
    }

    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--) {
        solve();
    }

    return 0;
}