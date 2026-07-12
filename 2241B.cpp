#include <bits/stdc++.h>
using namespace std;

long long ques(long long k) {
    string s = to_string(k);
    long long l = s.length(); 
    long long temp = k * llround(pow(10, l)); 
    temp = temp + k;
    
    return (temp / k);
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n; 
    cin >> n; 
    for(int i = 1 ; i <= n ; i ++) {
        long long k;  
        cin >> k; 
        cout << ques(k) << "\n"; 
    }
    return 0;
}