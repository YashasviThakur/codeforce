#include <bits/stdc++.h>
#include <vector>
#include <algorithm>
#include <cmath>   
#include <cstdlib>
using namespace std;

vector <int> ques1(vector <int> vec,int n ){
    vector <int> vec2;
    vec2.push_back(vec[0]);
    for(int i = 1 ; i<n;i++){
        if(vec[i] < vec[i-1]){
            vec2.push_back(vec[i]);
            vec2.push_back(vec[i]);
        }else {
            vec2.push_back(vec[i]);
        }
    }
   return vec2;
}

void ques2(vector <int> vec,int n ){
    vector <int> vec2 = ques1(vec,n);
    cout << vec2.size() << "\n";
     for(int var : vec2){
        cout << var << " ";
    }
    cout << "\n";
}

int ques (int n ){
    vector <int> vec ; 
    for(int i = 0 ; i<n ; i++ ){
     int k ; 
     cin >> k ;
     vec.push_back(k) ; 
    }
    ques2(vec,n);
    int counter = n ; 
    for(int i = 1 ; i<n;i++){
        if(vec[i] < vec[i-1]){
            counter += 1 ;
        }
    }
    return counter ; 
}

int main (){
    int n ; 
    cin >> n ; 
    for(int i = 1 ; i<=n ; i++){
        int k ; 
        cin >> k ; 
        int q = ques(k);
    }
    cout << endl ; 
}