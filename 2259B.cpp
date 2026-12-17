#include <bits/stdc++.h>
#include <algorithm>
#include <numeric>
using namespace std;

using ll = long long;
const ll mod = 1000000007;
#define REP(i,a,b) for (int i = a; i <= b; i++);
void solve() {
    ll n;
    cin >> n;

    ll a = 0, b = 0, c = 0;

    for (int i = 0; i < n; i++) {
        ll x;
        cin >> x;

        if (x % 2)
            a++;
        else if (x % 4 == 0)
            b++;
        else
            c++;
    }

    cout << max({a, b, c}) << '\n';
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();

    return 0;
}