#include <iostream>
#include <algorithm>
#include <climits>

using namespace std;

void solve() {
    long long a, b;
    cin >> a >> b;

    long long min_ops = INT_MAX;

    for (long long add = 0; add <= 30; add++) {
        long long current_b = b + add;

        if (current_b == 1) continue;

        long long temp_a = a;
        long long div_ops = 0;

        while (temp_a > 0) {
            temp_a /= current_b;
            div_ops++;
        }

        long long total_ops = add + div_ops;
        min_ops = min(min_ops, total_ops);
    }

    cout << min_ops << "\n";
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