#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

vector<vi> adj(200001);

vi cont(200001, 0);

void dfs(int node, int pai){
    for(auto v : adj[node]){
        if(v==pai) continue;
        dfs(v, node);
        cont[node]+=(cont[v]+1);
    }
}

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n; cin>>n;

    for(int i=2; i<=n; i++){
        int a;
        cin>>a;
        adj[i].pb(a);
        adj[a].pb(i);
    }

    dfs(1, 0);

    for(int i=1; i<=n; i++){
        cout<<cont[i]<<' ';
    }
    
    
}