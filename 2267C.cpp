#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int n, x;
    cin >> n >> x;

    vector<ll> a(n);

    for (auto &v : a)
        cin >> v;

    vector<int> p;

    int y = x;

    for (int i = 2; i * i <= y; i++) {
        if (y % i == 0) {
            p.push_back(i);

            while (y % i == 0)
                y /= i;
        }
    }

    if (y > 1)
        p.push_back(y);

    ll ans = 0;

    for (int prime : p) {
        ll sum = 0;

        for (ll v : a) {
            if (v % prime == 0)
                sum += v;
        }

        ans = max(ans, sum);
    }

    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
        solve();

    return 0;
}