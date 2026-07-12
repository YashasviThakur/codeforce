#include <bits/stdc++.h>
using namespace std; 
int ques(int n ){
    int m = 0 ; 
   while (n != 1){
      if(n%6==0){
        n = n / 6 ;
        m++; 
       
     } else if ((n*2)%6==0){
        n = (n*2)/6;
        m++;
         m++;
     } else {
        return -1;
     }
   }
    return m ;
}

int main (){
     int n ;  
    cin >> n;
    int k ;
for(int i = 1 ; i <= n;i++){
    cin >> k ;
   cout <<  ques(k) << endl;
}

}