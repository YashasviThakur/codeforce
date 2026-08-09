#include <iostream>
#include <vector>
#include <string>

using namespace std;

vector<char> ques(string str){
    vector<char> vec(str.begin(), str.end());

  
    for(int i = 0 ; i < vec.size(); i++){
        if(vec[i] == '0'){
            vec.erase(vec.begin(), vec.begin() + i);
            break;
        }
    }

   
    for(int i = 0 ; i < vec.size(); i++){
        if(vec[i] == '1'){
            vec.erase(vec.begin(), vec.begin() + i);
            break;
        }
    }

    return vec;
}

int main(){
    int n ;
    cin >> n ; 
    for(int i = 1 ; i <= n ; i++){
        string k ;
        cin >> k ;
        vector <char> vec = ques(k); 
        auto it = vec.begin();
        while(it != vec.end()){
            cout << *it ;
            it++;
        }
        cout << endl;
    }
}