#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n;
    cin >> n;

    if (n % 2 == 0) {
        cout << n / 2 << " " << n / 2 << "\n";
        return;
    }

    long long d = 1;

    for (long long i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            d = n / i;      // largest proper divisor
            break;
        }
    }

    cout << d << " " << n - d << "\n";
}

int main() {
    int t;
    cin >> t;

    while (t--)
        solve();
}