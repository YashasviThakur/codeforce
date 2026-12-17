#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    ll a, b;
    cin >> a >> b;
    
    if (b > a + 1) {
        cout << -1 << "\n";
    } else if (a == b) {
        cout << a << "\n";
    } else if (b == a + 1) {
        cout << a + 1 << "\n";
    } else {
    
        if ((a - b) % 2 == 0) {
            cout << a << "\n";
        } else {
            cout << a + 1 << "\n";
        }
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