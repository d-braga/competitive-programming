#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

vi visited(200001);

void dfs(int a, vector<vi> &adj, vi &ans, int &tam){
    visited[a]=true;
    for(auto v:adj[a]){
        if(!visited[v]){
            ans[v] = ans[a]+1;
            dfs(v,adj,ans,tam);
        }
    }
}



signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin>>n;

    vi adj(n+1); //ir voltando preenchendo.
    vi ans(n+1,-1); //tipo dp;
    vi dist(n+1);
    vector<vi> radj(n+1);

    for(int i=1; i<=n; i++){
        int a; cin>>a;
        adj[i]=a;
        radj[a].pb(i);
    }

    for(int i=1; i<=n; i++){
        if(visited[i]!=true){
            int a = adj[i];
            int b = adj[adj[i]];
            while(a!=b){
                a = adj[a];
                b=adj[adj[b]];
            }
    
            a = i;
            while(a!=b){
                a = adj[a];
                b = adj[b];
            }
            //encontrar tam do ciclo
            int flag = a;
            flag = adj[a];
            int tam=0;
            while(flag!=a){
                tam++;
                flag = adj[flag];
            }
            tam++;
            ans[a] = tam;
            flag=adj[a];
            visited[a]=true;
            while(flag!=a){
                ans[flag]=tam;
                visited[flag] = true;
                flag=adj[flag];
            }
            flag = a;
            dfs(flag, radj, ans, tam);
            flag=adj[flag];
            while(flag!=a){
                flag = adj[flag];
                dfs(flag, radj, ans, tam);
            }
        }
    }

    for(int i =1; i<=n; i++){
        cout<<ans[i]<<' ';
    }




    
    
    
}