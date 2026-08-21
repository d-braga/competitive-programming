#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>
#define N (int)1e5

vector<int> adj[N+5];
vector<bool> visited(N+5);
vi alturas(N+5);

void dfs(int a, vi &alturas, int &folhas){
    int max=0;
    for(auto v:adj[a]){
        if(!visited[v]){
            dfs(v, alturas, folhas);
        }
        if(max<alturas[v]){
            max = alturas[v];
        }
    }
    if(adj[a].empty()){
        alturas[a]=1;
        folhas++;
        return;
    }
    alturas[a] = max+1;
}


signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, k; cin>>n>>k;

    
    for(int i=1; i<n; i++){
        int v;
        cin>>v;
        adj[v].pb(i+1);
    }
    int folhas=0;
    dfs(1,alturas, folhas);

    if(k>=folhas){
        cout<<n;
        return 0;
    }

    // for(int i=1; i<n+1; i++){
    //     cout<< alturas[i]<<' ';
    // }
    // cout<<endl;

    priority_queue<pair<int,int>> total;
    priority_queue<pair<int,int>> atual;
    int contador=0;

    atual.push({alturas[1],1});
    while(k>0){
        if(!atual.empty()){
            pair<int,int> a=atual.top();
            contador++;
            atual.pop();
            while(!atual.empty()){
                pair<int,int> b = atual.top();
                total.push(b);
                atual.pop();
            }
            for(auto v:adj[a.second]){
                atual.push({alturas[v], v});
            }
        }
        else{
            k--;
            pair<int,int> c = total.top();
            total.pop();
            atual.push(c);
        }

    }

    cout<<contador;









    
    
}