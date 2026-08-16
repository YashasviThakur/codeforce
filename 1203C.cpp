#include <iostream>
#include <vector>
#include <numeric>

using namespace std;
using ll = long long;

ll solve(ll g) {
    if (g == 0) return 0;
    ll count = 0; 
    for (ll i = 1; i * i <= g; i++) {
        if (g % i == 0) {
            count++;
            if (i * i != g) {
                count++;
            }
        }
    }
    return count; 
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    vector<long long> vec(n); 
    for (int i = 0; i < n; i++) {
        cin >> vec[i];
    }

    ll g = 0; 
    for (int i = 0; i < n; i++) {
        g = std::gcd(g, vec[i]);
    }

    long long count = solve(g);
    cout << count << "\n";

    return 0;
}