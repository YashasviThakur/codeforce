#include <iostream>
#include <algorithm>
#include <vector>
#include <bits/stdc++.h>

using namespace std;

using ll = long long ;
 
void solve(){
    ll x , y; cin >> x >> y ;
    ll k = 0 , s = 0 ;
    while(s + (k+1)<=x+y){
        k++ ; s +=k;
    }
    ll targetX = (x - y + s)/2;
    targetX = max(0LL , min(s , targetX));
    string ans(k,'Y');
    for ( ll w = k ; w>=0 ; --w){
        if(targetX >= w){
            ans[k-w] = 'X';
            targetX -=w ;

        }
    }
    cout << ans << "\n";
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