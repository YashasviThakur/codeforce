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
    vector <ll> b(n);
    for(int i = 0 ;i<n;i++){
        ll x ;
        cin >> x ; 
        b[i]= x -(i+1);
    }
    sort(b.begin(),b.end());
    ll ans = 1 ;
    ll count = 1 ; 
    for(int i = 1 ;i<n;i++){
        if(b[i]==b[i-1]){
            continue;
        }
        if(b[i]==(b[i-1]+1)){
            count++;
        }else{
            count = 1 ;
        }
        ans = max(ans , count);
    }
    cout << ans << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();

    return 0;
}