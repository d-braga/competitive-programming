#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n, m; cin>>n>>m;

    vi adj(n+1); //dá pra fazer com lista de adjacencia normal tbm

    for(int i=0; i<m; i++){
        int a,b; cin>>a>>b;
        a--; b--;
        adj[a] |= (1<<b);
        adj[b] |= (1<<a);
    }

    
    //conferindo quais subconjuntos tem clique.
    
    vi dp(1<<n);
    
    dp[0]=1;
    // for(int i=0; i<n; i++){
        //     dp[1<<i] = 1;
        // }
        
    for(int s=1; s<(1<<n); s++){
        int j = __builtin_ctz(s&(-s));
        int semj=s^(1<<j);
            
        if(dp[semj]==1 && (adj[j]&semj)==semj){
            dp[s]=1;
        }
    }
        //to usando o adj pra nada..., tem que usar, deixa eu rever.
        
    //agora basta conferirmos o minimo de subonjuntos disjuntos conexos que formam o cara.

    vi dp_min(1<<n, n+1);

    dp_min[0] = 0;
    for(int i=0; i<n; i++){
        dp_min[1<<i] = 1;
    }

    for(int mask=0; mask<(1<<n); mask++){
        if(dp[mask]==1){
            dp_min[mask]=1;
            continue;
        }
        int mini=n;
        for(int submask=mask; submask!=0; submask=(submask-1)&mask){
            int subset = submask^mask;
            int subsetcomplementar = submask;
            int l = dp_min[subset]+dp_min[subsetcomplementar];
            if(l<mini){
                mini=l;
            }
        }
        dp_min[mask] = mini;
    }

    cout<<dp_min[(1<<n)-1];
    
}