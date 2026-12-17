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
    ll c1= 0 ;
    ll c0 = 0 ;
    vector <ll> vec(n);
    for(int i = 0 ; i<n ;i++){
        cin >> vec[i];
        if(vec[i]==1){
            (c1)++;
        }else{
            (c0)++;
        }

    }
    if(c1>=c0){
        cout << "Bessie" << "\n";
    }else{
        cout << "Elsie" << "\n";
    }
    return ; 
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();

    return 0;
}