#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

vector<bool> visited(100001);

vector<vi> adj(100001);
vector<vi> adj_inv(1000001);


void dfs(int x, vector<vi> &adj){
    visited[x]=true;
    for(auto v:adj[x]){
        if(!visited[v]){
            dfs(v, adj);
        }
        
    }
}

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m; cin>>n>>m;

    for(int i=0; i<m; i++){
        int a,b; cin>>a>>b;
        adj[a].pb(b);
        adj_inv[b].pb(a);
    }

    dfs(1, adj);

    vi nvis;

    for(int i=1; i<=n; i++){
        if(!visited[i]){
            nvis.pb(i);
        }
    }

    if(nvis.size()!=0){
        cout<<"NO\n";
        cout<<1<<' '<<nvis[0];
        return 0;
    }

    nvis.clear();
    visited.assign(n+1, 0);

    dfs(1, adj_inv);

    for(int i=1; i<=n; i++){
        if(!visited[i]){
            nvis.pb(i);
        }
    }

    if(nvis.size()==0){
        cout<<"YES";
    }
    else{
        cout<<"NO\n"<<nvis[0]<<' '<<1;
    }






    
    
    
}