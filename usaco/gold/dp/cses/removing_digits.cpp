#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>
#define INF 1e9

int menor_dig(int k){
    if(k<0){
        return 0;
    }
    return k%10;
}

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin>>n;

    vi dp(n+1, INF);
    dp[n]=0;

    for(int i=n; i>=0; i--){ //pode fazer indo tbm, mas olhando pra tras (push e pull)
        int aux=i;
        while(aux>0){
            int k = menor_dig(aux);
            aux/=10;
            if(i-k>=0){
                dp[i-k]=min(dp[i-k], dp[i]+1); //min tem que jogar geral pra inf;
            }
        }
    }

    cout<<dp[0];
    
}