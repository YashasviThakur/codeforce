#include <bits/stdc++.h>
using namespace std;
#include <vector>
void ques(int n ){
     vector <int> vec ; 
     int sum = 0 ;
    for(int i = 0 ; i<n ; i++){
       int k ; 
       cin >> k ;
       vec.push_back(k);
       sum = sum + k ;

    }
    
    if(n==2 ){
        cout << "YES\n";
    }else if (sum%2==0){
        cout << "YES\n";
    }else{
        cout << "NO\n";
    }
    
}


int main (){
    int n ; 
    cin >> n ; 
    for(int i = 1 ; i<=n ; i ++){
        int k ; 
        cin >> k ; 
        ques(k);
    }
}