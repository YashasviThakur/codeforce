#include <bits/stdc++.h>
using namespace std;

using ll = long long;

#define REP(i,a,b) for (int i = a; i <= b; i++)

void solve() {
    ll n, m;
    cin >> n >> m;

    vector<ll> vec(n);
    vector<ll> freq(m + 1, 0);

    REP(i, 0, n - 1) {
        cin >> vec[i];
        freq[vec[i]]++;
    }

   
    vector<ll> suffix(m + 2, 0);

    for (ll i = m; i >= 1; i--) {
        suffix[i] = suffix[i + 1] + freq[i];
    }

    ll ans = 0;

    REP(x, 1, m) {
        ll count1 = suffix[x];

        ll count2 = 0;

        if (2 * x <= m) {
            count2 = freq[2 * x];
        }

        ans = max(ans, count1 + count2);
    }

    cout << ans << "\n";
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