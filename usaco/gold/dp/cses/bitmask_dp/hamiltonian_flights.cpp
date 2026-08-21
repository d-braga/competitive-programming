#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n, m; cin>>n>>m;

    vi adj1[n+1], adj2[n+1];

    adj1[0].pb(1);

    for(int i=0; i<m; i++){
        int a,b; cin>>a>>b;
        adj1[a].pb(b);
        adj2[b].pb(a);
    }

    vector<vi> dp(1<<n, vi(n+1));

    dp[1][1]=1;
    for(int s=1; s<(1<<n); s++){
        if(!(s&1)) continue;
        for(int j=1; j<n+1; j++){
            if(!(s&(1<<(j-1)))) continue;
            for(auto lig:adj1[j]){
                if(s&(1<<(lig-1))){
                    dp[s][lig] += dp[s^(1<<(lig-1))][j];
                    if(dp[s][lig]>(int)(1e9+7)) dp[s][lig] %= (int)(1e9+7);
                }
            }
        }
    }

    cout<<dp[(1<<n)-1][n];
    
    
    
}