#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

void solve(){
    long long a, x, y;
    cin >> a >> x >> y; 
    vector<long long> vec; 
    for(int i = 0; i < a; i++){
        long long n;
        cin >> n; 
        vec.push_back(n);
    }
    
    bool f = 0;
    for(int i = 0; i < a; i++){
        if(vec[i] & 1){
            f = (!f);
        }
    }
    
    if(x & 1){
        if((f & 1) && (y & 1)){
            cout << "Bob" << endl;
        }else if(!(f & 1) && (y & 1)){
            cout << "Alice" << endl;
        }else if((f & 1) && !(y & 1)){
            cout << "Alice" << endl;
        }else{
            cout << "Bob" << endl;
        }
    }else{
        if((f & 1) && (y & 1)){
            cout << "Alice" << endl;
        }else if(!(f & 1) && (y & 1)){
            cout << "Bob" << endl;
        }else if((f & 1) && !(y & 1)){
            cout << "Bob" << endl;
        }else{
            cout << "Alice" << endl;
        }
    }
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