#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int n;
    cin >> n;

    multiset<ll> s;
    for (int i = 0; i < n; i++) {
        ll x;
        cin >> x;
        s.insert(x);
    }

    vector<ll> a;
    ll cur = 0;

    for (int i = 0; i < n; i++) {
        auto it = s.upper_bound(-cur);

        if (it == s.end()) {
            cout << -1 << '\n';
            return;
        }

        cur += *it;
        a.push_back(cur);
        s.erase(it);
    }

    for (auto x : a) {
        cout << x << " ";
    }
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