#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    long long a, b, c;
    cin >> a >> b >> c;
    
    vector<long long> v = {a, b, c};
    sort(v.begin(), v.end());
    
    while (v[0] + v[1] < v[2]) {
        v[2] = v[0] + v[1];
        sort(v.begin(), v.end());
    }
    
    cout << v[2] - v[0] << "\n";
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