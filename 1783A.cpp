#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n;
    cin >> n;
    
    vector<int> a(n);
    bool all_same = true;
    
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        if (i > 0 && a[i] != a[i-1]) {
            all_same = false; 
        }
    }
    
    
    if (all_same) {
        cout << "NO\n";
        return;
    }
    
    
    sort(a.rbegin(), a.rend());
    
   
    int appearances = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] == a[0]) {
            appearances++;
        }
    }
    
    
    if (appearances >= 2) {
       
        int swap_idx = -1;
        for (int i = 1; i < n; i++) {
            if (a[i] != a[0]) {
                swap_idx = i;
                break;
            }
        }
        
        
        if (swap_idx != -1) {
            int temp = a[swap_idx];
            for (int i = swap_idx; i > 1; i--) {
                a[i] = a[i-1];
            }
            a[1] = temp;
        }
    }
    
   
    cout << "YES\n";
    for (int i = 0; i < n; i++) {
        cout << a[i] << (i == n - 1 ? "" : " ");
    }
    cout << "\n";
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