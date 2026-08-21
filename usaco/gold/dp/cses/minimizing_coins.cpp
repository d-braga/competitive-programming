#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n, x; cin>>n>>x;

    vi coins;

    for(int i=0; i<n; i++){
        int k; cin>>k;
        coins.pb(k);
    }

    vi dp(2*(1e6+1), 10e6+1);

    dp[0]=0;

    for(int i=0; i<x; i++){
        for(auto c:coins){
            dp[i+c] = min(dp[i+c], dp[i]+1);
        }
    }

    if(dp[x]==10e6+1){
        cout<<-1;
    } else{
        cout<<dp[x];
    }

    
    
}