#include <bits/stdc++.h>
#include <algorithm>
#include <numeric>
using namespace std;

using ll = long long;
const ll mod = 1000000007;

#define REP(i,a,b) for (int i = a; i <= b; i++)

void solve() {
    ll n;
    cin >> n;

    vector<pair<int,int>> pr;

    for (int i = 0; i < n; i++) {
        ll k;
        cin >> k;
        pr.push_back({k, i % 2});
    }

    sort(pr.begin(), pr.end());

    if (pr[n - 1].second == 1) {
        ll left = 0;
        ll right = 0;

        for (int i = n - 2; i >= 0; i--) {
            if (pr[i].second == left && left == 0) {
                left = 1;
            }
            else if (pr[i].second == left && left == 1) {
                left = 0;
            }
            else if (pr[i].second == right && right == 0) {
                right = 1;
            }
            else if (pr[i].second == right && right == 1) {
                right = 0;
            }
            else {
                cout << "NO\n";
                return;
            }
        }
    }
    else {
        ll left = 1;
        ll right = 1;

        for (int i = n - 2; i >= 0; i--) {
            if (pr[i].second == left && left == 0) {
                left = 1;
            }
            else if (pr[i].second == left && left == 1) {
                left = 0;
            }
            else if (pr[i].second == right && right == 0) {
                right = 1;
            }
            else if (pr[i].second == right && right == 1) {
                right = 0;
            }
            else {
                cout << "NO\n";
                return;
            }
        }
    }

    cout << "YES\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
        solve();

    return 0;
}