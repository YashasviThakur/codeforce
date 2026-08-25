#include <iostream>
#include <vector>
using namespace std;
using ll = long long;

void solve(ll n) {
    if (n <= 1) {
        cout << "deficient\n";
        return;
    }

    ll sum = 1; 

    for (ll i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            sum += i;
            if (i != n / i) {
                sum += n / i;
            }
        }
    }

    if (sum > n) {
        cout << "abundant\n";
    } else if (sum < n) {
        cout << "deficient\n";
    } else {
        cout << "perfect\n";
    }
}

int main() {
  
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll t;
    if (!(cin >> t)) return 0;

    while (t--) {
        ll n;
        cin >> n;
        solve(n);
    }

    return 0;
}



