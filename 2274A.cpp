#include <iostream>

using namespace std;

void solve() {
    int n;
    cin >> n;
    
    int count_minus_one = 0;
    for (int i = 0; i < n; ++i) {
        int val;
        cin >> val;
        if (val == -1) {
            count_minus_one++;
        }
    }
    
   
    if (n % 2 == 0 && (count_minus_one % 2 == (n / 2) % 2)) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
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