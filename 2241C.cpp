#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;
    
    int transitions = 0;
    
   
    for (int i = 1; i < n; i++) {
        if (s[i] != s[i-1]) {
            transitions++;
        }
    }
    
    int minwf;
    
   
    if (transitions == 1) {
        minwf = 2;
    } 
  
    else {
        minwf = 1;
    }
    
    cout << minwf << "\n";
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