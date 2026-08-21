#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    string s; cin>>s;

    int n=s.size();

    vector<vi> dp(501, vi(501, INT_MAX));

    for(int i=0; i<s.size(); i++){
        dp[i][i]=1;
    }

    for(int i=1; i<s.size(); i++){
        for(int j=0; j<s.size(); j++){
            for(int l=j; l<=j+i; l++){
                if(j+i<s.size()){
                    dp[j][j+i] = min(dp[j][j+i], dp[j][l]+dp[l+1][j+i]);
                }
            }
            if(s[j]==s[j+i] && j+1<=j+i-1){ //i>=2.
                dp[j][j+i] = min(dp[j][j+i], dp[j+1][j+i-1]);
            }
            if(s[j]==s[j+i] && i==1){
                dp[j][j+i]=0;
            }

        }
    }

    // for(int i=0; i<n; i++){
    //     for(int j=0; j<n; j++){
    //         cout<<dp[i][j]<< ' ';
    //     }
    //     cout<<endl;
    // }

    cout<<dp[0][s.size()-1];
    
}