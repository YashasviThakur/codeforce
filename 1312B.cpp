#include <iostream>
#include <algorithm>
#include <vector>

using namespace std; 

void solve() {
    int n;
    if (!(cin >> n)) return;
    
    vector<int> v(n); 
    for (auto &it : v) {
        cin >> it;
    }
    
    sort(v.begin(), v.end());
    reverse(v.begin(), v.end());

    for (int i = 0; i < n; i++) {
        cout << v[i] << (i == n - 1 ? "" : " ");
    }
    cout << "\n";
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