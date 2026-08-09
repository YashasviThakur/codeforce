#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>

using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    sort(a.begin(), a.end());

    vector<int> b = a;
    auto it = unique(b.begin(), b.end());
    b.erase(it, b.end());

    if (b.size() == 1) {
        cout << "YES\n";
    } else if (b.size() == 2) {
        int count1 = count(a.begin(), a.end(), b[0]);
        int count2 = count(a.begin(), a.end(), b[1]);

        if (abs(count1 - count2) <= 1) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    } else {
        cout << "NO\n";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}