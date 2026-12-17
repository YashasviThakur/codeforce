#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

using ll = long long;

void solve() {
    ll n, m; 
    cin >> n >> m; 
    string p; 
    cin >> p; 
    string q; 
    cin >> q; 
    
    for (int i = 0; i < q.size(); i++) {
        char c = q[i];
        size_t pos = p.find(c);
        if (pos != string::npos) {
            p.erase(pos, 1); 
        } else {
            cout << "NO\n";
            return; 
        }
    }
    
    sort(p.begin(), p.end());
    
    if (p == "isx") {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();

    return 0;
}