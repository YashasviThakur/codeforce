#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

long long ques() {
    long long w, h;
    cin >> w >> h;
    
    long long max_area2 = 0;

   
    for (int side = 0; side < 4; side++) {
        int k;
        cin >> k;
        vector<long long> vec(k);
        for (int i = 0; i < k; i++) {
            cin >> vec[i];
        }
        
       
        long long base = vec[k - 1] - vec[0];
        
        
        long long height = (side < 2) ? h : w;
        
        max_area2 = max(max_area2, base * height);
    }

    return max_area2;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t; 
    cin >> t; 
    while (t--) {
        cout << ques() << "\n";
    }
    
    return 0;
}