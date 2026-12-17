#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    ll n, k;
    cin >> n >> k;

    vector<ll> a(n+1);

    for (ll i = 1; i <=n; i++) {
        cin >> a[i];
    }


    ll score = 0 ; 
    if(n>2*(k-1)){
        for(ll i = k ;i<=(n-k+1);i++){
            score+=a[i];
        }
        for(ll i = 1 ;i<=k-1;i++){
            score+=max(a[i],a[n-i+1]);
        }
    } else{
        ll t = n-(k-1);
        for(ll i = 1 ; i<=t;i++){
            score +=max(a[i],a[n-i+1]);
        }
    }


    cout << score << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}