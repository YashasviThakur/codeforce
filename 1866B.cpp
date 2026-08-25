#include <iostream>
#include <algorithm>
#include <vector>
#include <map>

using ll = long long;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll size_x;
    if (!(cin >> size_x)) return 0;

    vector<ll> lcm_factors(size_x);
    for (auto &it : lcm_factors) cin >> it;
    vector<ll> lcm_power(size_x);
    for (auto &it : lcm_power) cin >> it;

    map<ll, ll> lcm_map;
    for (size_t i = 0; i < size_x; ++i) {
        lcm_map[lcm_factors[i]] = lcm_power[i];
    }

    ll size_y;
    cin >> size_y;

    vector<ll> gcd_factors(size_y);
    for (auto &it : gcd_factors) cin >> it;
    vector<ll> gcd_power(size_y);
    for (auto &it : gcd_power) cin >> it;

    map<ll, ll> gcd_map;
    for (size_t i = 0; i < size_y; ++i) {
        gcd_map[gcd_factors[i]] = gcd_power[i];
    }

    const ll MOD = 998244353;

    for (auto const& [prime, exp] : gcd_map) {
        if (lcm_map.find(prime) == lcm_map.end() || lcm_map[prime] < exp) {
            cout << 0 << "\n";
            return 0;
        }
    }

    ll k = 0;
    for (auto const& [prime, exp] : lcm_map) {
        ll g_exp = gcd_map.count(prime) ? gcd_map[prime] : 0;
        if (exp > g_exp) {
            k++;
        }
    }

    ll ans = 1;
    for (ll i = 0; i < k; ++i) {
        ans = (ans * 2) % MOD;
    }

    cout << ans << "\n";

    return 0;
}