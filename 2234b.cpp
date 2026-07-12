#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

pair<ll, ll> ques(ll n) {
    ll i = 0;
    while ((12 * i) <= n) {
        ll a = n - (12 * i);
        ll temp = a;
        ll new_num = 0;
        while (temp > 0) {
            ll x = temp % 10;
            new_num = (new_num * 10) + x;
            temp = temp / 10;
        }
        if (new_num == a) {
            return {a, 12 * i};
        }
        i++;
    }
    return {-1, -1};
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        ll n;
        cin >> n;
        auto [val1, val2] = ques(n);
        if (val1 == -1)
            cout << -1 << "\n";
        else
            cout << val1 << " " << val2 << "\n";
    }
    return 0;
}