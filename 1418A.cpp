#include <iostream>
#include <vector>

using namespace std;

void solve(){
    vector<long long> vec(3);
    cin >> vec[0] >> vec[1] >> vec[2];
    
    long long needed_sticks = vec[2] * vec[1] + vec[2] - 1;
    long long type1_trades = (needed_sticks + (vec[0] - 1) - 1) / (vec[0] - 1);
    long long counter = type1_trades + vec[2];
    
    cout << counter << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}