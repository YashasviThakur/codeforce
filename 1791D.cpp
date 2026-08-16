#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;

    vector<int> left_freq(26, 0), right_freq(26, 0);
    int left_distinct = 0, right_distinct = 0;

    for (char c : s) {
        if (right_freq[c - 'a'] == 0) {
            right_distinct++;
        }
        right_freq[c - 'a']++;
    }

    int max_sum = 0;

    for (int i = 0; i < n - 1; ++i) {
        char c = s[i];

        if (left_freq[c - 'a'] == 0) {
            left_distinct++;
        }
        left_freq[c - 'a']++;

        right_freq[c - 'a']--;
        if (right_freq[c - 'a'] == 0) {
            right_distinct--;
        }

        max_sum = max(max_sum, left_distinct + right_distinct);
    }

    cout << max_sum << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}