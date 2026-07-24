#include <iostream>

using namespace std;

int main() {
    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int n;
        cin >> n;
        
        long long a[2005];
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        
        long long b[2005];
        for (int i = 0; i < n; i++) {
            cin >> b[i];
        }
        
        long long temp_a[2005];
        for (int i = 0; i < n; i++) {
            temp_a[i] = a[i];
        }
        
        for (int i = 0; i < n - 1; i++) {
            for (int j = 0; j < n - i - 1; j++) {
                if (temp_a[j] > temp_a[j + 1]) {
                    long long temp = temp_a[j];
                    temp_a[j] = temp_a[j + 1];
                    temp_a[j + 1] = temp;
                }
            }
        }
        
        int possible = 1;
        for (int i = 0; i < n; i++) {
            if (temp_a[i] > b[i]) {
                possible = 0;
                break;
            }
        }
        
        if (possible == 0) {
            cout << -1 << "\n";
        } else {
            int used[2005] = {0};
            long long inversions = 0;
            
            for (int i = 0; i < n; i++) {
                int target_idx = -1;
                for (int j = 0; j < n; j++) {
                    if (used[j] == 0 && b[j] >= a[i]) {
                        target_idx = j;
                        break;
                    }
                }
                
                used[target_idx] = 1;
                
                for (int j = 0; j < target_idx; j++) {
                    if (used[j] == 0) {
                        inversions++;
                    }
                }
            }
            
            cout << inversions << "\n";
        }
    }
    
    return 0;
}