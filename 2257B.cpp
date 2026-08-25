#include <iostream>
#include <vector>

using namespace std;
using ll = long long;

void solve() {
    int n, m;
    cin >> n >> m;

    vector<ll> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    vector<ll> b(m);
    for (int i = 0; i < m; i++) {
        cin >> b[i];
    }

    
    ll bea_survives = a[0] + n - 1;
    ll ver_survives = b[0] + m - 1;

    if (bea_survives >= ver_survives) {
        cout << 1 << "\n";
    } else {
        cout << 2 << "\n";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}