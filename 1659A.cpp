#include <iostream>
#include <string>

using namespace std;

void solve() {
    int n, r, b;
    cin >> n >> r >> b;

    int base = r / (b + 1);
    int rem = r % (b + 1);

    string ans = "";

    for (int i = 0; i < b + 1; ++i) {
        int r_count = base + (i < rem ? 1 : 0);
        ans.append(r_count, 'R');

        if (i < b) {
            ans.push_back('B');
        }
    }

    cout << ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}