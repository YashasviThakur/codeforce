#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<pair<long long, long long>> v;

        for (int i = 0; i < n; i++) {
            int m;
            cin >> m;

            vector<long long> a(m);

            for (int j = 0; j < m; j++)
                cin >> a[j];

            sort(a.begin(), a.end());
            v.push_back({a[0], a[1]});
        }

        long long mn = LLONG_MAX;
        long long sum = 0;
        long long mnSecond = LLONG_MAX;

        for (int i = 0; i < n; i++) {
            mn = min(mn, v[i].first);
            sum += v[i].second;
            mnSecond = min(mnSecond, v[i].second);
        }

        cout << sum - mnSecond + mn << endl;
    }

    return 0;
}