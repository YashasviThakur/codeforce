#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    string s;
    cin >> s;

    if (s.find('1') == string::npos) {
        cout << 0 << '\n';
        return;
    }

    if (s[0] == '1') {
        cout << count(s.begin(), s.end(), '0') << '\n';
        return;
    }

    int p = s.find('1');

    int zero = 0;
    for (int i = p; i < n; i++) {
        if (s[i] == '0') zero++;
    }

    int one = 0;
    int ans = zero;

    for (int i = p; i < n; i++) {
        if (s[i] == '1') {
            one++;
        } else {
            zero--;
        }

        ans = min(ans, one + zero);
    }

    cout << ans << '\n';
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