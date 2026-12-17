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
    vector <ll> vec(n);
    ll value = 0 ;
    ll j = 0 ;
    for(int i = 0 ;i<n;i++)
    {
        cin>>vec[i];
        if(value<vec[i]){
            value = vec[i];
            j = i ;
        }}
    vector <ll> v = vec ; 
    sort(v.begin(),v.end());
    if(vec==v){
        cout << n << "\n";

    }else if(j==n-1 && vec[n-1]==(vec[n-2]-1)){
        cout << 2 << "\n";
    }else{
        cout << 1 << "\n";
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