#include <iostream>

using namespace std;
using ll = long long;

void solve() {
    int n;
    cin >> n;
    for (ll i = 1; i <= n; i++) {
        ll val = (2 * i - 1) * (2 * i + 1);
        cout << val << (i == n ? "" : " ");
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

    return 0;
}