#include <iostream>

using namespace std;

int main() {
    int t;
    cin >> t;

    while (t > 0) {
        int n;
        cin >> n;

        long long arr[105];
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }

        long long min_so_far = arr[0];
        long long total_sum = arr[0];

        for (int i = 1; i < n; i++) {
            if (arr[i] > min_so_far) {
                arr[i] = min_so_far;
            } else {
                min_so_far = arr[i];
            }
            total_sum = total_sum + arr[i];
        }

        cout << total_sum << "\n";

        t = t - 1;
    }

    return 0;
}