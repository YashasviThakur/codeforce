#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int ques(int l, int m) {
    vector<int> vec;
    for (int i = 0; i < l; i++) {
        int n;
        cin >> n;
        vec.push_back(n);
    }
    
    sort(vec.begin(), vec.end());
    
    int max_len = 1;
    int current_len = 1;
    
    for (int i = 1; i < l; i++) {
        if (vec[i] - vec[i - 1] <= m) {
            current_len++;
        } else {
            current_len = 1;
        }
        max_len = max(max_len, current_len);
    }
    
    int counter = l - max_len;
    return counter;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        int k, m;
        cin >> k >> m;
        int l = ques(k, m);
        cout << l << "\n";
    }
    return 0;
}