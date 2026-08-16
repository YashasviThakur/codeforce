#include <iostream>
#include <vector>
#include <set>

using namespace std;

void solve() {
    int n;
    if (!(cin >> n)) return;

    set<long long> seen_prefix_sums;
    seen_prefix_sums.insert(0);

    long long cur_sum = 0;
    int ans = 0;

    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;

        cur_sum += x;

        if (seen_prefix_sums.count(cur_sum)) {
            ans++;
            seen_prefix_sums.clear();
            seen_prefix_sums.insert(0);
            cur_sum = x;
        }

        seen_prefix_sums.insert(cur_sum);
    }

    cout << ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}