#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>
#define INT 1e9

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n, x; cin>>n>>x;
    vi coins;
    for(int i=0; i<n; i++){
        int k; cin>>k;
        coins.pb(k);
    }

    vi dp(x+1);

    dp[0]=1;
    for(int i=0; i<x; i++){
        for(auto c:coins){
            if(i+c<x+1){
                dp[i+c]+=dp[i]; 
                dp[i+c]%=(int)(1e9+7);
            }
        }
    }

    cout<<dp[x];
    
    
}