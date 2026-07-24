#include <bits/stdc++.h>
using namespace std;
int main(){
    int n; 
    cin >> n;
    for (int i = 1; i <= n; i++){
        int k;
        cin >> k;
        int arr[k];
        for (int j = 0; j < k; j++){
            cin >> arr[j];
        }
        int m = 0;
        for (int l = 0; l < k-1; l++){
            if (arr[l]%2 == 0 && arr[l+1]%2 == 0){
                m++;
            } else if (arr[l]%2 != 0 && arr[l+1]%2 != 0){
                m++;
            }
        }
        cout << m << endl;
    }
}