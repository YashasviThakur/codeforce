#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const ll mod = 1000000007;

void solve() {
    int x, y, z; 
    cin >> x >> y >> z;
    
    int total = x + y + z;
    string s = "";
    
    int p = x, r = y, sc = z;
    
    for (int i = 0; i < total; i++) {
        int turn = i % 3;
        if (turn == 0) {
            if (p > 0) { s.push_back('P'); p--; }
            else if (r > 0) { s.push_back('R'); r--; }
            else if (sc > 0) { s.push_back('S'); sc--; }
        } else if (turn == 1) {
            if (r > 0) { s.push_back('R'); r--; }
            else if (sc > 0) { s.push_back('S'); sc--; }
            else if (p > 0) { s.push_back('P'); p--; }
        } else {
            if (sc > 0) { s.push_back('S'); sc--; }
            else if (p > 0) { s.push_back('P'); p--; }
            else if (r > 0) { s.push_back('R'); r--; }
        }
    }
    cout << s << "\n"; 
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();

    return 0;
}