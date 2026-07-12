#include <bits/stdc++.h>
using namespace std;
 
int  ques(int k ){
    while (k>=0){
        int m = k % 10 ; 
        if(m<5||m>9){
           return -1;
        }
         k = k/10;
        }
        return 1 ; 
    }
   



int main (){
    int n ; 
    cin >> n ; 
    for (int i = 1 ; i <= n ; i++ ){
        int k ; 
        cin >> k ; 
        if(ques(k)==1){
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
}