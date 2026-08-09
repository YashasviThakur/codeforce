#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

#define ll long long

void solve() {
    ll n;
    cin >> n;
    string s;
    cin >> s;

    ll base_len = 1;
    for (int i = 1; i < n; i++) {
        if (s[i] != s[i - 1]) {
            base_len++;
        }
    }

    ll max_reduction = 0;
    for (int i = 1; i < n - 1; i++) {
        if (s[i] != s[i - 1] && s[i] != s[i + 1]) {
            if (s[i - 1] == s[i + 1]) {
                max_reduction = max(max_reduction, 2LL);
            } else {
                max_reduction = max(max_reduction, 1LL);
            }
        }
    }

    cout << base_len - max_reduction << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}