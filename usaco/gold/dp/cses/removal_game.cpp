#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

signed main(){
    // ios_base::sync_with_stdio(false);
    // cin.tie(NULL);
    int n; cin>>n;
    vi numbers(n+1);
    
    for(int i=0; i<n; i++){
        cin>>numbers[i];
    }
    
    vector<vi> dp(n+1, vi(n+1));
    
    //range dp

    int p = n%2;

    if(p==1){
        for(int i=0; i<n; i++){
            dp[i][i] = numbers[i];
        }
    }

    for(int i=1; i<n; i++){
        for(int j=0; j+i<n; j++){
            if(p==0){
                if(i%2==1){
                    dp[j][j+i] = max(dp[j+1][j+i]+numbers[j], dp[j][j+i-1]+numbers[j+i]);
                } else{
                    dp[j][j+i] = min(dp[j+1][j+i], dp[j][j+i-1]); //pq o outro quer maximizar o dele.
                }
            }
            if(p==1){
                if(i%2==1){
                    dp[j][j+i] = min(dp[j+1][j+i], dp[j][j+i-1]);
                } else{
                    dp[j][j+i] = max(dp[j+1][j+i]+numbers[j], dp[j][j+i-1]+numbers[j+i]);
                }
            }
        }
    }


    cout<<dp[0][n-1];

    // cout<<endl;
    // for(int i=0; i<n; i++){
    //     for(int j=0; j<n; j++){
    //         cout<<dp[i][j]<<' ';
    //     }
    //     cout<<endl;
    // }

    
    
    
}