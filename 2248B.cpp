#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n, m;
    if (!(cin >> n >> m)) return;

    vector<long long> a(n), b(m);
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < m; i++) cin >> b[i];

  
    if (n < 2 * m) {
        cout << "NO\n";
        return;
    }

  
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

   
    for (int i = 0; i < m; i++) {
       
        if (a[i] >= b[i] || a[n - m + i] <= b[i]) {
            cout << "NO\n";
            return;
        }
    }

    cout << "YES\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    if (cin >> t) {
        while (t--) solve();
    }
    return 0;
}