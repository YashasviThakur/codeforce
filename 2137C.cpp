#include <iostream>
using namespace std;
using ll = long long;

void solve() {
    ll a, b;
    cin >> a >> b;

    if (b % 2 != 0) {
        if (a % 2 != 0) {
            cout << (a * b + 1) << "\n";
        } else {
            cout << -1 << "\n";
        }
    } else {
      
        if ((a * b) % 4 != 0) {
            cout << -1 << "\n";
        } else {
            cout << (a * (b / 2) + 2) << "\n";
        }
    }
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