#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    ll k, x;
    cin >> k >> x;

    ll h = 1LL << k;
    ll s = 1LL << (k + 1);

    vector<int> ans;

    while (x != h) {
        if (x < h) {
            x = 2 * x;
            ans.push_back(1);
        } else {
            x = 2 * x - s;
            ans.push_back(2);
        }
    }

    reverse(ans.begin(), ans.end());

    cout << ans.size() << '\n';

    for (auto i : ans) {
        cout << i << ' ';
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