#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    vector<vi> dp(501, vi(501, INT_MAX));


    
    for(int i=1; i<501; i++){
        for(int j=1; j<501; j++){
            if(i==j){
                dp[i][j]=0;
                continue;
            }
            int mini1=INT_MAX;
            for(int l=1; l<j; l++){
                mini1 = min(mini1, dp[i][j-l]+dp[i][l]);
            }
            int mini2 = INT_MAX;
            for(int l=1; l<i; l++){
                mini2 = min(mini2, dp[i-l][j]+dp[l][j]);
            }
            dp[i][j]=min(mini1,mini2)+1;
        }
    }

    int n,m; cin>>n>>m;

    // for(int i=0; i<10; i++){
    //     for(int j=0; j<10; j++){
    //         cout<<dp[i][j]<<' ';
    //     }
    //     cout<<endl;
    // }

    cout<<dp[n][m];
    
    
    
}