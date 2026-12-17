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
    if(n==1){
        cout << 1 << "\n";
    }else if (n==2){
        cout << 9 << "\n";
    }else if(n>2 && n<5){
        ll sum = 4*(n*n)- n - 4 ;
        cout << sum << "\n";
    }else {
        ll sum = 5*(n*n)- 5*(n) - 5 ;
        cout << sum << "\n";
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