#include <bits/stdc++.h>
using namespace std;

int ques (int n , int k ){
    int time = 0 ; 
    while(n>0){
        if(n==1){
             time = time + 1 ;
             n = n -1 ;
        }else {
            time = time + k ;
            n = n - 1 ; 
        }
    }
    return time ; 

    }
    



int main(){
    int testcase;
    cin >> testcase ; 
    for(int i = 1 ; i <=testcase ; i ++){
        int a , b ;
        cin >> a >> b ; 
        cout << ques(a,b)<< endl;
    }
}