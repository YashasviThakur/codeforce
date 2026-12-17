#include <bits/stdc++.h>
#include <algorithm>
#include <numeric>
using namespace std;

using ll = long long;
const ll mod = 1000000007;

#define REP(i,a,b) for (int i = a; i <= b; i++)

void solve() {
    int n, m;
    cin >> n >> m;

    vector<ll> vec(n);
    vector<ll> freq(m + 2);

    for (auto &x : vec) {
        cin >> x;
        freq[x]++;
    }

    for (int i = m - 1; i >= 1; i--) {
        freq[i] += freq[i + 1];
    }

    ll ans = 0;

    REP(x, 1, m) {
        ll cur = freq[x];

        if (2 * x <= m)
            cur += freq[2 * x] - freq[2 * x + 1];

        ans = max(ans, cur);
    }

    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}