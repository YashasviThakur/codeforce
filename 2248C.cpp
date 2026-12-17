#include <bits/stdc++.h>
#include <algorithm>
#include <numeric>
using namespace std;

using ll = long long;
const ll mod = 1000000007;

void solve() {
    int n;
    cin >> n;

    vector<ll> vec(n);
    vector<ll> x(1000000007);

    for (int i = 0; i < n; i++) {
        cin >> vec[i];
        universal[vec[i]]++;
    }
    sort(x.begin(),x.end());
    reverse(x.begin(),x.end());

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();

    return 0;
}