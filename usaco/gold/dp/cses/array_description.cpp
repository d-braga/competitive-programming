#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>
#define mod (int)(1e9+7)

signed main(){
    // ios_base::sync_with_stdio(false);
    // cin.tie(NULL);
    
    int n,m;cin>>n>>m;

    vector<vi> dp(n+1, vi(m+1));

    vi a(n+1);

    
    for(int i=1; i<n+1; i++){
        cin>>a[i];
    }

    if(a[1]==0){
        for(int j=1; j<m+1; j++){
            dp[1][j]=1;
        }
    }
    else{
        dp[1][a[1]]=1;
    }

    int atual;
    int formas=1;

    for(int i=2; i<n+1; i++){
        atual = a[i];
        // if(atual > m || atual <0){
        //     cout<<0;
        //     return 0;
        // }
        if(atual!=0 && a[i-1]!=0){
            if(atual!=a[i-1] && atual!=a[i-1]+1 &&atual!= a[i-1]-1){
                cout<<0;
                return 0;
            }
        }
        if(atual!=0){
            int a=0, b=0;
            if(atual-1>=1){
                a=dp[i-1][atual-1];
            }
            if(atual+1<=m){
                b = dp[i-1][atual+1];
            }
            dp[i][atual] += (a%mod+b%mod+dp[i-1][atual]%mod); //dp tem +=, cuidado.
            dp[i][atual] %= mod;
            
            formas*=dp[i][atual]; //poderia fazer somando também.
            formas%=mod;
            dp[i][atual] = 1;
            continue;
        }
        for(int j=1; j<m+1; j++){
            int a=0, b=0;
            if(j-1>=1){
                a=dp[i-1][j-1];
            }
            if(j+1<=m){
                b = dp[i-1][j+1];
            }
            dp[i][j] += (a%mod+b%mod+dp[i-1][j]%mod); //dp tem +=, cuidado.
            dp[i][j] %= mod;
        }
    }

    int resp=0;
    if(a[n]==0){
        int sum=0;
        for(int i=1; i<m+1; i++){
            sum=formas*dp[n][i];
            sum%=mod;
            resp+=sum;
            resp%=mod;
        }
        formas = resp;
    }

    cout<<formas;





}
