#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

vector<vi> adj(200001);

vi v(200001);

vi dist(200001);

void dfs(int node, int pai){
    for(auto v:adj[node]){
        if(v==pai) continue;
        dist[v] = dist[node]+1; //onde coloco as coisas da dp.
        dfs(v, node);
    }

}

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n; cin>>n;

    for(int i=0; i<n-1; i++){
        int a, b; cin>>a>>b;
        adj[a].pb(b);
        adj[b].pb(a);
    }

    int max=0, id=1;

    dfs(1, 0);

    for(int i=1; i<=n; i++){
        if(dist[i]>max){
            max=dist[i];
            id=i;
        }
    }

    
    int resp=0;
    
    dist.assign(200001, 0);
    dfs(id, 0);
    
    for(int i=1; i<=n; i++){
        if(dist[i]>resp){
            resp=dist[i];
        }
    }

    cout<<resp;




    
}