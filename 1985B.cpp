#include <bits/stdc++.h>
using namespace std;

int ques(int n ){
    int sum = 0 ;
    int i = 2 ; 
    int x = 0 ;
    while(i<=n){
        int temp_sum = 0 ;
        for(int j = 1 ; (j*i)<=n;j++){
            temp_sum = temp_sum + j*i;
            
        }
        if(temp_sum>sum){
            sum = temp_sum;
            x = i ;

        }
        i++;
    }
    return x;
}

int main (){
    int k ;
    cin >> k ; 
    for(int i = 1 ; i<=k ;i++){
        int n ;
        cin >> n ;
        cout << ques(n) << endl;
    }
}
