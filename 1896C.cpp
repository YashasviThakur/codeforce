#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int n, x;
    cin >> n >> x;

    vector<pair<ll, int>> a(n);
    vector<ll> b(n), ans(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i].first;
        a[i].second = i;
    }

    for (int i = 0; i < n; i++) {
        cin >> b[i];
    }

    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

    bool ok = true;

    for (int i = 0; i < x; i++) {
        int ai = n - x + i;

        if (a[ai].first <= b[i]) {
            ok = false;
            break;
        }

        ans[a[ai].second] = b[i];
    }

    if (!ok) {
        cout << "NO\n";
        return;
    }

    for (int i = 0; i < n - x; i++) {
        int ai = i;
        int bi = x + i;

        if (a[ai].first > b[bi]) {
            ok = false;
            break;
        }

        ans[a[ai].second] = b[bi];
    }

    if (!ok) {
        cout << "NO\n";
        return;
    }

    cout << "YES\n";

    for (int i = 0; i < n; i++) {
        cout << ans[i] << " ";
    }

    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }
}