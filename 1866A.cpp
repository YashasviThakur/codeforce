#include <bits/stdc++.h>
#include <vector>
#include <algorithm>
#include <cmath>   
#include <cstdlib>
using namespace std;

int ques(int n ){
    vector <int> vec;
    for(int i = 0 ; i<n ; i++){
        int k ;
        cin >> k ; 
        int m = abs(k);
        vec.push_back(m);


    }
    sort(vec.begin(),vec.end());
    return vec[0];
}

int main (){
    int n ; 
    cin >> n ;
    int k = ques(n);
    cout << k ; 

    
}