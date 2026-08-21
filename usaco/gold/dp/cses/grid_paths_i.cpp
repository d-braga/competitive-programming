#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n; cin>>n;

    vector<vector<char>> tab(n, vector<char>(n));

    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cin>>tab[i][j];
        }
    }

    vector<vector<int>> dp(n, vector<int>(n));

    if(tab[0][0]=='*'){
        cout<<0;
        return 0;
    }

    dp[0][0]=1; //só se o primeiro for . e não *


    //melhor jeito é conferir se é * ou nn antes. Sempre fazer o mais completo possivel pra nn cair em edge cases.

    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(i==0 && j==0){
                continue;
            }
            int l=0, u=0;
            if(i-1>=0){
                if(tab[i-1][j]!='*'){
                    l = dp[i-1][j];
                }
            }
            if(j-1>=0){
                if(tab[i][j-1]!='*'){
                    u = dp[i][j-1];
                }
            }
            dp[i][j]=l+u;
            dp[i][j]%=(int)(1e9+7);
        }
    }


    if(tab[n-1][n-1]=='*'){
        cout<<0;
        return 0;
    }

    cout<<dp[n-1][n-1];
    
}