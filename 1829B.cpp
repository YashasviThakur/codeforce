#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int ques (){
    int n ; 
    cin >> n ; 
    vector <int> vec ; 
    for(int i = 1 ; i<=n ; i++ ){
        int k ; 
        cin >> k ; 
        vec.push_back(k);
    }
    
    int blank = 0 ; 
    int temp = 0 ; 
    for(int i = 0 ; i<n ; i++){
        if(vec[i]==0){
            temp++ ; 
        }
        else {
            
            if(blank < temp){
                blank = temp ; 
            }
            temp = 0 ; 
        }
    }
    
   
    if(blank < temp){
        blank = temp;
    }
    
    return blank ; 
}

int main (){
    int n ; 
    cin >> n ; 
    for (int i = 1 ; i <=n ; i++){
        int k = ques();
        cout << k << endl ; 
    }
}