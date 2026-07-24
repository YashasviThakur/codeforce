#include <iostream>
#include <vector>

using namespace std;

int main () {

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int k; 
    cin >> k;
    while (k > 0) {
        int l; 
        cin >> l;
        
        if (l == 1) {
            cout << 1 << "\n";
        } else if (l == 2) {
            cout << -1 << "\n"; 
        } else {
           
            vector<long long> ans;
            ans.push_back(1);
            ans.push_back(2);
            
            long long current = 3;
            for (int i = 3; i <= l; i++) {
                ans.push_back(current);
                current *= 2; 
            }
            
            
            for (int i = 0; i < l; i++) {
                cout << ans[i] << (i == l - 1 ? "" : " ");
            }
            cout << "\n";
        }
        k--; 
    } 
    return 0;
}