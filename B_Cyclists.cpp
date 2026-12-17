#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>

using namespace std;

using ll = long long;
const ll mod = 1000000007;
#define REP(i,a,b) for (int i = a; i <= b; i++)

void solve() {
    ll n, k, p, m;
    if (!(cin >> n >> k >> p >> m)) return;

    ll value = 0;
    vector<ll> vec(n);
    REP(i, 0, n - 1) cin >> vec[i];

    p = p - 1;

    while (true) {
        if (p < k) {
            ll cost = vec[p];
            if (m < cost) break;
            m -= cost;
            value++;

            ll val = vec[p];
            vec.erase(vec.begin() + p);
            vec.push_back(val);
            p = n - 1;
        } else {
            auto min_it = min_element(vec.begin(), vec.begin() + k);
            int min_idx = distance(vec.begin(), min_it);
            ll min_val = *min_it;

            if (m < min_val) break;
            m -= min_val;

            vec.erase(min_it);
            vec.push_back(min_val);

            if (min_idx < p) {
                p -= 1;
            } else if (min_idx == p) {
                p = n - 1;
            }
        }
    }

    cout << value << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (cin >> t) {
        while (t--) solve();
    }

    return 0;
}