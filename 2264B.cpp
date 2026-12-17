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

    vector<ll> a(n);
    for (auto &x : a) cin >> x;

    priority_queue<ll> pq;
    ll sum = 0;
    ll ans = LLONG_MIN;

    for (int i = 0; i < n; i++) {
        if (pq.size() == m - 1) {
            ans = max(ans, 1LL * m * a[i] - sum);
        }

        pq.push(a[i]);
        sum += a[i];

        if (pq.size() > m - 1) {
            sum -= pq.top();
            pq.pop();
        }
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