#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    vector<int> v(3);
    cin >> v[0] >> v[1] >> v[2];

    int rounds = 0;
    while (true) {
        if (v[0] == v[1] || v[1] == v[2] || v[0] == v[2]) {
            break;
        }

        sort(v.begin(), v.end());

        v[2]--;
        v[0]++;
        rounds++;
    }

    cout << rounds << "\n";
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