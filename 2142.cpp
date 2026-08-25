#include <iostream>
#include <algorithm>
#include <vector>
#include <numeric>


using namespace std;
using ll = long long ; 

void solve() {
    ll n ; 
    cin >> n ; 
    vector <ll> vec ; 
    for(int i = 0 ; i< n ; i++){
        ll k ; 
        cin >> k ;
        vec.push_back(k);
    }
    ll g = 0 ;
    ll ans = 1 ; 
    for(int i = n-1; i>=0;i--){
        g = gcd(g,vec[i]);
        ans = lcm(ans,(vec[i]/g));
    }
    
    cout << ans << endl ; 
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