#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin>>n;

    vi dp(n+10);
    
    vi op = {1,2,3,4,5,6};

    dp[0]=1;
    for(int i=0; i<n+1; i++){
        for(int j:op){
            dp[i+j] += (dp[i]);
            dp[i+j]%=(int)(1e9+7);
        }
    }
    
    cout<<dp[n];
    
}