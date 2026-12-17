#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    ll s, k, m;
    cin >> s >> k >> m;

    if (s <= k) {
        cout << max(0LL, s - m % k) << '\n';
    } else {
        if (m % (2 * k) < k)
            cout << s - m % k << '\n';
        else
            cout << k - m % k << '\n';
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) solve();

    return 0;
}