#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

vector<bool> visited(100001);

int flag=0;

vector<vi> adj(100001);

vector<int> color(100001);

void dfs(int x){
    visited[x]=true;
    for(auto v:adj[x]){
        int cor = color[x]^1;
        if(visited[v] && color[v]!=cor){
            flag=1;
            return;
        }
        if(!visited[v]){
            color[v] = cor;
            dfs(v);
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
        adj[b].pb(a);
    }

    //se grafo não for conexo, tem que passar por geral.
    for(int i=1; i<=n; i++){
        dfs(i);
    }

    if(flag==1) {cout<<"IMPOSSIBLE"; return 0;}

    for(int i=1; i<=n; i++){
        if(color[i]==0) cout<<1<<" ";
        else cout<<2<<' ';
    }






    
    
    
}