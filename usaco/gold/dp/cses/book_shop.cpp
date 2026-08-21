#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    //knapsack

    int n, x; cin>>n>>x;

    vi dp(x+1);

    vi prices(n), pages(n);

    for(int i=0; i<n; i++){
        cin>>prices[i];
    }

    for(int i=0; i<n; i++){
        cin>>pages[i];
    }


    for(int i=0; i<n; i++){
        for(int j=x; j>=0; j--){
            if(j-prices[i]>=0){
                dp[j] = max(dp[j], dp[j-prices[i]]+pages[i]);
            }
        }
    }


    cout<<dp[x];

    
}