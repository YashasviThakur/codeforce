#include <bits/stdc++.h>
using namespace std;

int main(){
    int n ;
    cin >> n ;
    for(int i = 1 ; i <= n ; i++) {
        int num1 , num2 ; 
        cin >> num1 >> num2 ;
        if(num1 % num2 == 0 ){
            cout << "YES\n";
        }else {
            cout << "NO\n"; 
        }
    }
    return 0;
}