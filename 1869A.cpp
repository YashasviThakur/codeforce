#include <bits/stdc++.h>
#include <algorithm>
#include <numeric>
using namespace std;

using ll = long long;
const ll mod = 1000000007;
#define REP(i,a,b) for (int i = a; i <= b; i++);

void solve() {
    ll n ; 
    cin >> n ; 
    vector <ll> vec (n);
    for(int i = 0 ; i<n ;i++){
        cin >> vec[i];
    }
    if(n%2==0){
        cout << 2 << endl ;
        cout << 1 << " " << n << endl ;
        cout << 1 << " " << n << endl ;
        return ;
    }else{
         cout << 4 << endl ;
         cout << 1 << " " << (n-1) << endl;
         cout << 1 << " " << (n-1) << endl ;
         cout << n-1 << " " << n << endl ;
         cout << n-1 << " " << n << endl ;
         return ;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();

    return 0;
}