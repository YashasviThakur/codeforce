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
    vector<ll> suf(m + 3);
    vector<ll> ans(m + 1);

    ll total = 0;

    for (auto &x : vec) {
        cin >> x;
        freq[x]++;
        total += x;
    }

    for (int i = m; i >= 1; i--) {
        suf[i] = suf[i + 1] + freq[i];
    }

    ll p = 2;
    int k = 1;

    while (k <= m && p <= m) {
        vector<ll> cur(m + 1);

        for (ll j = 1; j < p; j++) {
            for (int x = 1; j * x <= m; x++) {
                cur[x] += suf[j * x];
            }
        }

        REP(x, 1, m) {
            if (p * x <= m)
                cur[x] += freq[p * x];

            ans[k] = max(ans[k], cur[x]);
        }

        p *= 2;
        k++;
    }

    while (k <= m) {
        ans[k] = total;
        k++;
    }

    REP(i, 1, m)
        cout << ans[i] << " ";

    cout << '\n';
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