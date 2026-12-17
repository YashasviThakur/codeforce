#include <iostream>
#include <vector>

using namespace std;

using ll = long long;

void solve() {
    int n;
    cin >> n;
    
    vector<long long> a(n), b(n);
    for (int i = 0; i < n; ++i) cin >> a[i];
    for (int i = 0; i < n; ++i) cin >> b[i];
    if(a[0]>b[0]){
        cout << "NO" << "\n";
        return ;
    }
    for(int i = 1 ; i<n;i++){
        if(a[i]+a[i-1]>b[i]+b[i-1]&&a[i]>b[i]){
            ll diff = a[i]-b[i];
            ll temp = a[i-1]+diff;
            ll diff2 = temp - b[i-1];
            if((a[0]+diff2)>b[0]&&diff2>0){
                cout << "NO" << "\n";
                return ; 
            }
        }
    }
    cout << "YES" << "\n";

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