#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    for(int i = 1; i <= t; i++){
        int n, a, b;
        cin >> n >> a >> b;
        if((a == n && b == n) || (n - a - b >= 2)){
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
}