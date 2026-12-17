#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int t;
    cin >> t;

    vector<ll> b(t);
    vector<ll> a(t);

    for (auto &it : b)
        cin >> it;

    ll counter = count(b.begin(), b.end(), 0);

    if (counter == t) {
        for (int i = 0; i < t; i++)
            cout << 1 << " ";
        cout << "\n";
        return;
    }

    if (counter == 0) {
        cout << -1 << "\n";
        return;
    }

    map<ll, ll> mp;

    for (auto it : b)
        mp[it]++;

    vector<ll> v;
    vector<ll> cnt;

    for (auto it : mp) {
        v.push_back(it.first);
        cnt.push_back(it.second);
    }

    int n = v.size();

    map<ll, ll> ans;

    ll prev = 0;

    for (int i = 0; i < n - 1; i++) {
        ll diff = v[i + 1] - v[i];

        if (diff % cnt[i] != 0) {
            cout << -1 << "\n";
            return;
        }

        ll x = diff / cnt[i];

        if (x <= prev) {
            cout << -1 << "\n";
            return;
        }

        ans[v[i]] = x;
        prev = x;
    }

    ans[v[n - 1]] = prev + 1;

    for (int i = 0; i < t; i++)
        cout << ans[b[i]] << " ";

    cout << "\n";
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

