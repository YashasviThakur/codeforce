#include <bits/stdc++.h>
#include <algorithm>
#include <numeric>
using namespace std;

using ll = long long;
const ll mod = 1000000007;

#define REP(i,a,b) for (int i = a; i <= b; i++)

void solve() {
    ll n;
    char c;
    cin >> n >> c;

    string s;
    cin >> s;

    ll i = 0;
    ll j = n - 1;
    ll ans = 0;

    while (i < j) {
        if (s[i] == s[j]) {
            i++;
            j--;
        }
        else if (s[i] == c || s[j] == c) {
            ans++;
            i++;
            j--;
        }
        else {
            ans += 2;
            i++;
            j--;
        }
    }

    cout << ans << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}