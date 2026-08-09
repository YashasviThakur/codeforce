#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;
void solve(){
    int n , m , x, y ;
    cin >> n >> m >> x >> y;
    vector <int> v1(x);
    for(auto &it : v1)cin>>it;
    vector <int> v2(y);
    for(auto &it : v2)cin>>it;
    int p1 = x -1 ;
    int p2 = y -1 ;
    long long ans = 0 ;
    int r = 0 , c= 0 , tot = 0 ;
    int lt = n + m -1 ;
    while((p1>=0 || p2>=0)&&tot < lt){
        int valA = (p1 >= 0)? v1[p1] : -1;
        int valB = (p2 >= 0)? v2[p2] : -1;
        if(valA== valB){
            ans += valA;
            tot++;
            p1--;
            p2--;
        }
        else if (valA > valB){
            if(r<n){
                ans += valA;
                r++;
                tot++;
            }
            p1--;


        } else{
            if(c<m){
                ans+=valB;
                c++;
                tot++;
            }
            p2--;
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