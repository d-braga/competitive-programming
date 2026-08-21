#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>
#define endl "\n"

vector<vi> adj(100010);
vi morreu(100010), visited(100010), pai(100010), idx(100010);

void dfs(int x, int &rei, int &flag, int &inicio){
    visited[x]=1;
    for(int i=idx[x]; i<adj[x].size(); i++){
        int v = adj[x][i];
        if(!morreu[v]){
            rei = v;
            flag=1;
            return;
        } else{
            if(!visited[v]) dfs(v, rei, flag, inicio);
            if(flag) return; //era isso moralmente (cuidado, cara)
        }
    }
    if(flag==0 && x==inicio){
        int nx = pai[x];
        idx[nx]++;
        dfs(nx, rei, flag, nx);
    }
}

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int q; cin>>q;
    
    
    int id=2, rei=1;
    
    while(q--){
        int t,x; cin>>t>>x;
        if(t==1){
            adj[x].pb(id); //already in increasing order
            pai[id] = x;
            id++;
        }
        else{
            int flag=0;
            morreu[x]=1; 
            if(rei!=x) cout<<rei<<'\n';
            else{
                dfs(x, rei, flag, x);
                cout<<rei<<'\n';
            }


        }
    }

    
    
}