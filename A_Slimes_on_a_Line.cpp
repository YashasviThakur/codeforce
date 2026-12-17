#include <iostream>
#include <algorithm>

using namespace std;

void solve() {
    int n;
    cin >> n;

    int min_val = 1e9;
    int max_val = -1e9;

    for (int i = 0; i < n; ++i) {
        int a;
        cin >> a;
        min_val = min(min_val, a);
        max_val = max(max_val, a);
    }

   
    cout << (max_val - min_val + 1) / 2 << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}