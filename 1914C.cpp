#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const ll mod = 1000000007;
#define REP(i,a,b) for (int i = a; i <= b; i++)

void solve() {
    ll n, k; 
    cin >> n >> k;
    vector<ll> v1(n);
    vector<ll> v2(n);
    for(int i = 0; i < n; i++){
        cin >> v1[i];
    }
    for(int i = 0; i < n; i++){
        cin >> v2[i];
    }
    
    ll sum = 0;
    ll current_v1_sum = 0;
    ll max_v2 = 0;
    
    ll limit = min(n, k);
    for (int i = 0; i < limit; i++) {
        current_v1_sum += v1[i];
        max_v2 = max(max_v2, v2[i]);
        ll cur = current_v1_sum + (k - 1 - i) * max_v2;
        sum = max(sum, cur);
    }
    
    cout << sum << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();

    return 0;
}