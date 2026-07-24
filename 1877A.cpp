#include <bits/stdc++.h>
using namespace std;

int ques(int n){
    int sum = 0 ; 
    for(int i = 0 ; i<n-1 ; i ++){
        int k ;
        cin >> k ; 
        sum +=k ;  
    }
    sum = 0-sum;
    return (sum);

}



int main (){
    int n ; 
    cin >> n ; 
    for(int i = 1 ; i <=n ; i ++){
        int k ; 
        cin >> k ; 
       int m = ques(k);
        cout << m << endl; 
    }
}