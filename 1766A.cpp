#include <bits/stdc++.h>
using namespace std;

int ques(int n) {
    int count = 0;
    int power = 1;
    while (power <= n) {
        count += min(9, n / power);
        power *= 10;
    }
    return count;
}

int main() {
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        int m;
        cin >> m;
        int k = ques(m);
        cout << k << endl;
    }
}