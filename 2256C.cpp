#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    ll n, k;
    cin >> n >> k;

    string s;
    cin >> s;

    ll even_count = 0;
    ll odd_count = 0;

    for (int i = 0; i < 2 * n; i++) {
        if (s[i] == '1') {
            if (s[(i + 1) % (2 * n)] == '1') {
                if (i % 2 == 0)
                    odd_count++;
                else
                    even_count++;
            } else {
                if (i % 2 == 0)
                    even_count++;
                else
                    odd_count++;
            }
        }
    }

    cout << even_count << " " << odd_count << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
        solve();

    return 0;
}