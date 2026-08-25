#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
typedef long long ll;

void Query(const std::vector<std::pair<long long, long long>>& pairs, const vector<ll>& pref, ll x, ll y, ll S) {
    int n = pairs.size();

    auto it = upper_bound(pairs.begin(), pairs.end(), make_pair(x, (long long)2e18));
    int idx = distance(pairs.begin(), it) - 1;

    if (idx < 0) {
        cout << 0 << "\n";
        return;
    }

    ll threshold = S / y;
    auto it2 = upper_bound(pairs.begin(), pairs.begin() + idx + 1, make_pair(threshold, (long long)2e18));
    int k = distance(pairs.begin(), it2);

    ll count = 0;

    if (k > 0) {
        count += pairs[k - 1].first * y;
    }

    if (k <= idx) {
        count += pref[idx + 1] - pref[k];
    }

    ll prev_a = pairs[idx].first;
    if (x > prev_a) {
        ll next_b = (idx + 1 < n) ? pairs[idx + 1].second : 0;
        count += (x - prev_a) * min(next_b, y);
    }

    cout << count << "\n";
}

void solve() {
    ll S, q;
    if (!(cin >> S >> q)) return;

    std::vector<std::pair<long long, long long>> pairs;
    long long x = 1;

    while (x * x <= S) {
        if (S % x == 0) {
            long long y = S / x;
            pairs.push_back({x, y});
            if (x != y) {
                pairs.push_back({y, x});
            }
        }
        x++;
    }
    sort(pairs.begin(), pairs.end());

    int n = pairs.size();
    vector<ll> pref(n + 1, 0);
    for (int i = 0; i < n; i++) {
        ll prev_a = (i == 0) ? 0 : pairs[i - 1].first;
        pref[i + 1] = pref[i] + (pairs[i].first - prev_a) * pairs[i].second;
    }

    for (int i = 0; i < q; i++) {
        ll qx, qy;
        cin >> qx >> qy; 
        Query(pairs, pref, qx, qy, S);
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