#include <bits/stdc++.h>
using namespace std;

using ll = long long;
// Yashasvi Thakur Production
void solve() {
    ll a, b, c;
    cin >> a >> b >> c;

    ll m;
    cin >> m;

    vector<ll> usb;
    vector<ll> ps2;

    for (int i = 0; i < m; i++) {
        ll x;
        string s;
        cin >> x >> s;

        if (s == "USB") {
            usb.push_back(x);
        } else {
            ps2.push_back(x);
        }
    }

    sort(usb.begin(), usb.end());
    sort(ps2.begin(), ps2.end());

    ll count = 0;
    ll cost = 0;

    int i = 0, j = 0;

    while (a > 0 && i < usb.size()) {
        cost += usb[i];
        count++;
        i++;
        a--;
    }

    while (b > 0 && j < ps2.size()) {
        cost += ps2[j];
        count++;
        j++;
        b--;
    }

    while (c > 0) {
        if (i == usb.size() && j == ps2.size()) {
            break;
        }

        if (i == usb.size()) {
            cost += ps2[j];
            j++;
        } else if (j == ps2.size()) {
            cost += usb[i];
            i++;
        } else {
            if (usb[i] < ps2[j]) {
                cost += usb[i];
                i++;
            } else {
                cost += ps2[j];
                j++;
            }
        }

        count++;
        c--;
    }

    cout << count << " " << cost << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}