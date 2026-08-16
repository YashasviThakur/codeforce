#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    long long d;
    cin >> n >> d;

    vector<long long> p(n);
    for (int i = 0; i < n; i++) {
        cin >> p[i];
    }

    sort(p.begin(), p.end());

    int wins = 0;
    int remaining_players = n;

    for (int i = n - 1; i >= 0; i--) {
        long long needed_players = (d / p[i]) + 1;

        if (remaining_players >= needed_players) {
            wins++;
            remaining_players -= needed_players;
        } else {
            break;
        }
    }

    cout << wins << "\n";

    return 0;
}