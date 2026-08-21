#include<bits/stdc++.h>

using namespace std;

#define int long long

signed main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        string s;
        cin >> s;
        
        bool tem_par = true;
        
        while(tem_par){
            tem_par = false;
            
            for(int i = 0; i < (int)s.size() - 1; i++){ 
                
                if(s[i] == s[i+1]){
                    s.erase(i, 2);
                    tem_par = true;
                    break;
                }
            }
        }

        if(s.empty()){
            cout << "yes\n";
        }
        else{
            cout << "no\n";
        }
    }
    return 0;
}