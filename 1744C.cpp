#include <iostream>
#include <algorithm>
#include <vector>
#include <string>

using namespace std;
using ll = long long;

void solve() {
    ll n;
    char c;
    cin >> n >> c;
    
    string s;
    cin >> s;

    
    if (c == 'g') {
        cout << 0 << "\n";
        return;
    }

    
    string s2 = s + s;
    
    ll max_distance = 0;
    int last_green_idx = -1;

    
    for (int i = 2 * n - 1; i >= 0; i--) {
        if (s2[i] == 'g') {
            last_green_idx = i;
        }
        
        if (s2[i] == c && i < n && last_green_idx != -1) {
            max_distance = max(max_distance, (ll)(last_green_idx - i));
        }
    }

    cout << max_distance << "\n";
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