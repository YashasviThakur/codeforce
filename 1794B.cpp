#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>

using namespace std;

void ques (int k){
    vector <int> vec ; 
    for(int i = 0 ; i<k ; i++){
        int n ; 
        cin >> n ; 
        if(n == 1) n++;
        vec.push_back(n);
    }
    for(int i = 0 ; i<k-1 ; i++){
        if(vec[i+1]%vec[i]==0){
            vec[i+1]++;
        }
    }

    for(int i = 0 ; i< k ; i++){
        cout << vec[i] << " ";
    }
    cout << "\n";
}

int main (){
    int n; 
    cin >> n; 
    for(int i = 1; i<=n;i++){
        int k ; 
        cin >> k ; 
        ques(k);
    }
}