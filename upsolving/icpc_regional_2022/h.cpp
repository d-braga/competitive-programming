#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

// vamos implementar kosaraju, fazendo com o vertices 0 indexados.

void dfs(int n, vector<vi> &adj, vi &visited, vi &out){
    visited[n]=1;
    for(auto v:adj[n]){
        if(visited[v]==0){
            dfs(v, adj, visited, out);
        }
    }
    out.pb(n);
}

// tem que passar o total de vertices, pois vertices 'fantasmas' podems ser contados como scc de um vertice só

void scc(int &t, vector<vi> &adj, vi &visited, vector<vi> &comp, vector<vi> &adj_cond){ //não precisava de função, são 2 dfs
    int n = t;
    visited.assign(n+1, 0);
    comp.clear();
    adj_cond.clear();

    vi order;

    for(int i=0; i<n; i++){
        if(visited[i]==0){
            dfs(i, adj, visited, order);
        }
    }

    visited.assign(n+1, 0);

    vector<vi> adj_rev(n);

    for(int i=0; i<n; i++){
        for(auto v:adj[i]){
            adj_rev[v].pb(i);
        }
    }

    reverse(order.begin(), order.end());

    vi roots(n); //faz o roots aqui dentro

    for(auto u:order){
        if(!visited[u]){
            vi component;
            dfs(u, adj_rev, visited, component); //nota que component sai em reverse order, isto é, u é o ultimo, não primeiro
            comp.pb(component);
            for(auto v:component){
                roots[v]=u;
            }
        }
    }


    //adicionando no condesation graph

    adj_cond.assign(n, {});
    for(int i=0; i<n; i++){
        for(auto v:adj[i]){
            if(roots[i]!=roots[v]){
                adj_cond[roots[i]].pb(roots[v]);
            }
        }
    }

}

// nota: a raiz de cada componente usada na lista de adj do grafo condensado é o primeiro elemento de cada componente

vi visited(10000, 0);
vector<vi> adj(10000), adj_cond;
vector<vi> components;

signed main(){
    // ios_base::sync_with_stdio(false);
    // cin.tie(NULL);

    int n, m; cin>>n>>m;

    for(int i=0; i<m; i++){
        int x,y; cin>>x>>y;
        x--; y--;
        adj[x].pb(y);
    }



    scc(n, adj, visited, components, adj_cond);

    int c=0;

    vi root;
    for(auto component:components){
        root.pb(component.back());
    }

    vi visit(n);

    vector<vi> adj_cond_rev(adj_cond.size());
    
    for(auto r:root){
        for(auto v:adj_cond[r]){
            adj_cond_rev[v].pb(r);
        }
    }

    int in=0, out=0;
    for(auto r:root){  
        if(adj_cond[r].size()==0){
            out++;
        }
        if(adj_cond_rev[r].size()==0){
            in++;
        }

    }

    
    if(root.size()!=1){
        if(out-in>0){
            cout<<out;
        } else{
            cout<<in;
        }
    }
    else cout<<0;



    
    
    
}