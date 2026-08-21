#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>
#define inf (int)(1e6+1)
#define mod (int)(1e9+7)

void solve(vector<vi> &dp){
    
    int n; cin>>n;
    int sum=0;
    sum+=dp[n][0];
    sum%=mod;
    sum+=dp[n][1];
    sum%=mod;
    cout<<sum<<'\n';

    
    
}

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t; cin>>t;

    vector<vi> dp(inf, vi(2));

    dp[1][0]=1;
    dp[1][1]=1;

    for(int i=2; i<inf; i++){
        dp[i][0]=4*dp[i-1][0]+dp[i-1][1];
        dp[i][0]%=mod;
        dp[i][1]=dp[i-1][0]+2*dp[i-1][1];
        dp[i][1]%=mod;
    }

    while(t--){
        solve(dp);
    }

}