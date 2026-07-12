#include <iostream>

using namespace std;

void solve() {
    int a, b, c;
    cin >> a >> b >> c;
    
    // For 'a' to remain, b and c must have the same parity
    int ans_a = ((b + c) % 2 == 0) ? 1 : 0;
    
    // For 'b' to remain, a and c must have the same parity
    int ans_b = ((a + c) % 2 == 0) ? 1 : 0;
    
    // For 'c' to remain, a and b must have the same parity
    int ans_c = ((a + b) % 2 == 0) ? 1 : 0;
    
    cout << ans_a << " " << ans_b << " " << ans_c << "\n";
}

int main() {
    // Fast I/O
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