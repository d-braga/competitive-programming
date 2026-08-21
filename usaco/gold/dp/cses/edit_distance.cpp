#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string a,b;
    cin>>a>>b;
    a = ' '+a;
    b = ' '+b;

    vector<vi> dp(a.size()+1, vi(b.size()+1));
    
    for(int i=0; i<b.size()+1; i++){
        dp[0][i] = i;
    }
    for(int i=0; i<a.size()+1; i++){
        dp[i][0] = i;
    }

    for(int i=1; i<a.size()+1; i++){
        for(int j=1; j<b.size()+1; j++){
            if(a[i]==b[j]){
                dp[i][j]=dp[i-1][j-1];
            }
            else{
                int insert = dp[i][j-1]+1;
                int rem = dp[i-1][j]+1;
                int replace = dp[i-1][j-1]+1;
                dp[i][j] = min({insert, rem, replace});
            }
        }
    }

    cout<<dp[a.size()][b.size()];
 
    
    
    
}