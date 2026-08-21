#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>
#define INT 1e9

signed main(){
    ios_base::sync_with_stdio(false); //run time error = seg fault ou dividir por zero no geral.
    cin.tie(NULL);
    
    int n,x; cin>>n>>x;

    vi coins(n);

    for(int i=0; i<n; i++){
        int k; cin>>k;
        coins[i]=k;


    }

    sort(coins.begin(), coins.end()); //só sortar

    vector<int> dp(x+1);

    dp[0]=1;


    for(int i=0; i<n; i++){
        for(int j=0; j<=x; j++){
            if(j+coins[i]<=x){
                dp[j+coins[i]] += dp[j];
                dp[j+coins[i]]%=(int)(1e9+7);
            }
        }
    }

    cout<<dp[x];    
}