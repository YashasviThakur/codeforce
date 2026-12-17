#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    string s;
    cin >> s;

    ll n = s.size();

    for (ll i = 0; i + 1 < n; i++) {
        if (s[i] != '<' && s[i + 1] != '>') {
            cout << -1 << "\n";
            return;
        }
    }

    ll cr = count(s.begin(), s.end(), '>');
    ll cl = count(s.begin(), s.end(), '<');

    cout << n - min(cr, cl) << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }
}