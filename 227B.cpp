#include <bits/stdc++.h>
using namespace std;

pair<long long, long long> vec3(const vector<int> &vec1, const vector<int> &vec2, int n){
    long long vasya_total = 0;
    long long petya_total = 0;

    for(int i = 0 ; i < vec2.size(); i++){
        int target = vec2[i];
        int pos = vec1[target]; 
        
        vasya_total += pos;          
        petya_total += (n - pos + 1); 
    }
    
    return {vasya_total, petya_total};
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n ; 
    cin >> n ; 
    
    vector <int> vec(100005) ; 
    for (int i = 1 ; i <= n ; i++){
        int a ;
        cin >> a ; 
        vec[a] = i; 
    }
    
    int k ; 
    cin >> k ;
    vector <int> vec2 ;
    for (int i = 1 ; i <= k ; i++){
        int b ; 
        cin >> b ;
        vec2.push_back(b);
    }
    
    pair<long long, long long> result = vec3(vec, vec2, n);

    cout << result.first << " " << result.second << "\n";
    
    return 0;
}