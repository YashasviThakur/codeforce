#include <bits/stdc++.h>
#include <algorithm>
#include <numeric>
using namespace std;

using ll = long long;
const ll mod = 1000000007;
#define REP(i,a,b) for (int i = a; i <= b; i++);

void solve() {
    ll a , b ,c ; 
    cin >> a >> b >> c ; 
    if(abs(a-b)>abs((a+c)-b)){
        cout << (abs(a-b)) << "\n";

    }else{
        cout << abs((a+c)-b)<< "\n";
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