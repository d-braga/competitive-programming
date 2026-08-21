#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

signed main(){
    // ios_base::sync_with_stdio(false);
    // cin.tie(NULL);

    vector<bool> dp((int)(1e6+1));
    
    int n; cin>>n;
    vi coins(n);

    for(int i=0; i<n; i++){
        cin>>coins[i];
    }

    dp[0] = true;

    
    for(auto c:coins){
        for(int i=1000001; i>=0; i--){
            if(i-c>=0){
                if(dp[i-c]==false){
                    continue;
                }
                dp[i] = dp[i-c];
            }
        }
    }

    int quant=0;
    vi somas;

    for(int i=1; i<dp.size(); i++){
        if(dp[i]==true){
            quant++;
            somas.pb(i);
        }
    }

    cout<<quant<<endl;

    for(int i=0; i<somas.size(); i++){
        cout<<somas[i]<<' ';
    }
    
    
}