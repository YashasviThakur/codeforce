#include <iostream>
#include <algorithm>
#include <vector>
#include <numeric> 

using namespace std;
using ll = long long ; 
void solve() {
    ll a , b , k ;
    cin >> a >> b >> k ;
    ll n = std::gcd(a , b);
    if(max(a/n,b/n)<=k){
        cout << "1" << endl ;
    }else{
        cout << "2" << endl ; 
    }
    
    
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