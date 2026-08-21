#include<bits/stdc++.h>
using namespace std;

int main(){

    int t;
    cin>>t;

    while(t--){
        map<int, int> mp;
        int aux1;
        int n;
        cin>>n;
        set<int> set;
        for(int i=0; i<n; i++){
            cin>>aux1;
            mp[aux1]=i;
        }
        for(int i=1; i<=n; i++){
            auto it1 = mp.find(i);
            if(it1!=mp.end()){
                
            }
            
        }

    }




    return 0;
}