#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n;
    long long x_diff;
    cin >> n >> x_diff;

    vector<long long> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    long long L = a[0] - x_diff;
    long long R = a[0] + x_diff;
    int changes = 0;

    for (int i = 1; i < n; ++i) {
        long long cur_L = a[i] - x_diff;
        long long cur_R = a[i] + x_diff;

        L = max(L, cur_L);
        R = min(R, cur_R);

        if (L > R) {
            changes++;
            L = cur_L;
            R = cur_R;
        }
    }

    cout << changes << "\n";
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