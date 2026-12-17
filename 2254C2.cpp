#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int n;
    cin >> n;

    string a, b;
    cin >> a >> b;

    vector<int> x, y, p, q;

    for (int i = 0; i < n; i++) {
        if (a[i] == '1') {
            if (i % 2 == 0) x.push_back(i);
            else y.push_back(i);
        }

        if (b[i] == '1') {
            if (i % 2 == 0) p.push_back(i);
            else q.push_back(i);
        }
    }

    if (x.size() != p.size() || y.size() != q.size()) {
        cout << -1 << '\n';
        return;
    }

    ll ans = 0;

    for (int i = 0; i < x.size(); i++) {
        ans += abs(x[i] - p[i]) / 2;
    }

    for (int i = 0; i < y.size(); i++) {
        ans += abs(y[i] - q[i]) / 2;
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