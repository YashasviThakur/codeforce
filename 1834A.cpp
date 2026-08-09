#include <iostream>
#include <vector>

using namespace std;

void solve() {
    int n;
    cin >> n;
    int pos = 0, neg = 0;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x == 1) pos++;
        else neg++;
    }

    int ops = 0;
    if (neg > pos) {
        int diff = (neg - pos + 1) / 2;
        ops += diff;
        neg -= diff;
        pos += diff;
    }

    if (neg % 2 != 0) {
        ops++;
    }

    cout << ops << "\n";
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