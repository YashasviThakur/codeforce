#include <bits/stdc++.h>
using namespace std; 

int ques(string s, int n){
    // Safety guard for short strings
    if (n < 3) {
        int k = 0;
        for(int i = 0; i < n; i++) {
            if(s[i] == '.') k++;
        }
        return k;
    }

    
    for(int i = 1; i < n - 1; i++ ){
        if (s[i-1] == '.' && s[i] == '.' && s[i+1] == '.') {
            return 2; 
        }   
    }
    
   
    int k = 0;
    for(int i = 0; i < n; i++ ){
        if(s[i] == '.'){
            k++;
        }
    }
    return k; 
}

int main(){
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int l; 
    if (cin >> l) {
        for(int i = 0; i < l; i++){
             int n; 
             cin >> n; 
             string s;
             cin >> s; 
             
             cout << ques(s, n) << "\n";
        }
    }
    return 0;
}