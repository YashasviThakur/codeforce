#include <bits/stdc++.h>
#include <algorithm>
#include <numeric>
using namespace std;

using ll = long long;
const ll mod = 1000000007;
#define REP(i,a,b) for (int i = a; i <= b; i++);

void solve() {
    ll n , k ;
    cin >> n >> k ;
    ll initial_cost = (k-1)*2;
    ll final_cost = pow(2,(n-(k-1)));
    cout << ((final_cost)+(initial_cost))<<"\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();

    return 0;
}