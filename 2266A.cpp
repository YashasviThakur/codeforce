#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    ll n;
    cin >> n;

    vector<ll> vec(3);

    for (int i = 0; i < 3; i++) {
        cin >> vec[i];
    }

    sort(vec.begin(), vec.end());

    ll difference = n - vec[0];

    cout << difference << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}