#include <bits/stdc++.h>
using namespace std;
void ques(int n){
    if(n%2==0&&n%3!=0){
        cout<<"First\n";
        
    }else if (n%3==0&&n%2!=0){
        cout<<"Second\n";
    }else if (n%6==0){
        cout<< "Second\n";
    }else {
        cout<< "First\n";
    }
}
int main (){
int n ; 
cin >> n ; 
for (int i = 1 ; i <= n ; i++){
    int k ; 
    cin >> k ; 
    ques(k);
}
}