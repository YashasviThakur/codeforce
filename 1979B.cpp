#include <bits/stdc++.h>
#include <algorithm>
#include <numeric>
using namespace std;

using ll = long long;
const ll mod = 1000000007;
#define REP(i,a,b) for (int i = a; i <= b; i++);

void solve() {
    ll a , b ; 
    cin >> a >> b ; 
    for(int bit = 0 ; bit<=30;bit++){
        if(((a>>bit)&1)!=((b>>bit)&1)){
        cout << (1LL<<bit)<<endl;
        return ; }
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