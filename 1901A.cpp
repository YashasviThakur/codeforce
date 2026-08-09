#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void ques() {
    vector<int> vec1(2);
    cin >> vec1[0] >> vec1[1]; 

    vector<int> vec2;
    for (int i = 0; i < vec1[0]; i++) {
        int k; 
        cin >> k;
        vec2.push_back(k);
    }

   
    int minm = vec2[0]; 

    
    for (int i = 0; i < vec1[0] - 1; i++) {
        if (minm < (vec2[i + 1] - vec2[i])) {
            minm = vec2[i + 1] - vec2[i];
        }
    }

    
    if (minm < 2 * (vec1[1] - vec2[vec1[0] - 1])) {
        minm = 2 * (vec1[1] - vec2[vec1[0] - 1]);
    }

    cout << minm << endl; 
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (cin >> n) {
        for (int i = 0; i < n; i++) {
            ques();
        }
    }
    return 0;
}