#include <bits/stdc++.h>
#include <algorithm>
#include <numeric>
using namespace std;

using ll = long long;
const ll mod = 1000000007;

#define REP(i,a,b) for (int i = a; i <= b; i++)

void solve() {
    ll n;
    cin >> n;

    vector<ll> vec(n);

    REP(i, 0, n - 1) {
        cin >> vec[i];
    }

    ll ans = gcd(vec[0], vec[n - 1]);
    cout << ans << "\n";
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