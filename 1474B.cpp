#include <iostream>
#include <algorithm>
#include <vector>
using namespace std ; 


int ques2(int i ,int n){
    if (i < 2) return 0;
    for(int j=2; j*j<=i; j++){
        if(i%j==0){
            return 0; 
        }
    }
    return 1; 
}


int ques(){
    int n ;
    cin >> n ;
    
    
    int p1 = 1 + n;
    while(true) {
        if(ques2(p1, n) == 1) {
            break;
        }
        p1++;
    }
    
    
    int p2 = p1 + n;
    while(true) {
        if(ques2(p2, n) == 1) {
            break;
        }
        p2++;
    }
    
 
    return p1 * p2; 
}

int main (){
    int n ;
    cin >> n ; 
    for(int i = 1 ; i <=n ; i++){
        int k = ques();
        cout << k << endl ; 
    }
}