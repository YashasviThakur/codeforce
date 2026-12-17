#include <bits/stdc++.h> 
#include <algorithm> 
#include <numeric> 
using namespace std; 
 
using ll = long long; 
const ll mod = 1000000007;
#define REP(i,a,b) for (int i = a; i <= b; i++);

void solve() { 
    ll n, k; 
    cin >> n >> k;  

    if(n > k || k > 2*n-1){ 
        cout << -1 << "\n"; 
        return;  
    } 

    vector<ll> freq(n*n + 1); 

    for(int i = 1; i < freq.size(); i++){ 
        freq[i] = 1; 
    } 

    ll x = k-n;
    ll cur = k+1;

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){

            if(j == 0 && i <= x){
                cout << i+1 << " ";
                freq[i+1]--;
            }
            else if(i > x && j == i-x){
                cout << i+1 << " ";
                freq[i+1]--;
            }
            else if(i == 0 && j >= n-x){
                ll v = n + j - (n-x) + 1;
                cout << v << " ";
                freq[v]--;
            }
            else{
                while(freq[cur] == 0) cur++;
                cout << cur << " ";
                freq[cur]--;
            }
        }
        cout << "\n";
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