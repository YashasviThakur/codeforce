#include <iostream>

using namespace std;

int main() {
    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int n;
        cin >> n;
        
        long long max_pile = 0;
        for (int i = 0; i < n; i++) {
            long long val;
            cin >> val;
            
            if (i == 0) {
                max_pile = val;
            } else {
                if (val >= max_pile) {
                    max_pile = val;
                } else {
                    max_pile = max_pile + val;
                }
            }
        }
        
        cout << max_pile << "\n";
    }
    
    return 0;
}