#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>

using namespace std;

long long ques(int k){
    vector <int> vec ; 
    for(int i = 0 ; i<k ; i++){
        int l ; 
        cin >> l ; 
        vec.push_back(l);
    } 
    long long count_1 = count(vec.begin(), vec.end(), 1);
    long long count_0 = count(vec.begin(), vec.end(), 0);
    return ((count_1)*(1LL << count_0));
}


int main(){
    int n ;
    cin >> n ; 
    for (int i = 1 ; i<=n ; i++){
        int k ;
        cin >> k ; 
        long long count = ques(k);
        cout << count << endl ; 
    }
}