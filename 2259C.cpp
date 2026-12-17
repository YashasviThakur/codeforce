#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    vector<int> a(n);

    for (int i = 0; i < n; i++)
        cin >> a[i];

    vector<int> p;

    for (int i = 0; i < n; i++) {
        if (a[i] == 1)
            p.push_back(i);
    }

    int l = -1, r = -1;

    if (p.empty()) {
        for (int i = 0; i < n; i++) {
            if (a[i] == -1) {
                l = i;
                break;
            }
        }

        for (int i = n - 1; i >= 0; i--) {
            if (a[i] == -1) {
                r = i;
                break;
            }
        }

        if (l != -1 && r != -1) {
            a[l] = 1;
            a[r] = 1;
        }
    }
    else {
        int best = 1;

        l = p[0];
        r = p[0];

        for (int i = 1; i < (int)p.size(); i++) {
            if (p[i] - p[i - 1] + 1 > best) {
                best = p[i] - p[i - 1] + 1;
                l = p[i - 1];
                r = p[i];
            }
        }

        for (int i = 0; i < p[0]; i++) {
            if (a[i] == -1) {
                if (p[0] - i + 1 > best) {
                    best = p[0] - i + 1;
                    l = i;
                    r = p[0];
                }
                break;
            }
        }

        for (int i = n - 1; i > p.back(); i--) {
            if (a[i] == -1) {
                if (i - p.back() + 1 > best) {
                    best = i - p.back() + 1;
                    l = p.back();
                    r = i;
                }
                break;
            }
        }

        a[l] = 1;
        a[r] = 1;
    }

    for (int i = 0; i < n; i++) {
        if (i != l && i != r && a[i] == -1)
            a[i] = 0;

        cout << a[i] << " ";
    }

    cout << '\n';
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