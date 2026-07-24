#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int ques (){
    int n ; 
    cin >> n ; 
    vector <int> vec ; 
    int total_twos = 0; 
    for(int i = 0 ; i < n ; i++){
        int k ; 
        cin >> k ; 
        vec.push_back(k);
        if(k == 2) total_twos++;
    }
    
    int left_twos = 0;
    for(int i = 0; i < n - 1; i++){ 
        if(vec[i] == 2) {
            left_twos++;
        }
        int right_twos = total_twos - left_twos;
        
        if(left_twos == right_twos) {
            return i + 1; 
        }
    }
    return -1 ; 
}

int main (){
    int n; 
    cin >> n; 
    for(int i = 1; i<=n;i++){
       int k =  ques();
        cout << k << endl  ; 
    }
}