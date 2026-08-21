#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>
#define endl "\n"

vector<vi> adj(100001);
vi visited(100001);

vector<pair<int,int>> pre(100001);

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n,m; cin>>n>>m;

    for(int i=0; i<m; i++){
        int a, b; cin>>a>>b;

        adj[a].pb(b);
        adj[b].pb(a);
    }

    queue<int> q;

    q.push(1);
    pre[1] = {0, 1};
    visited[1]=true;
    
    
    while(!q.empty()){
        auto u = q.front();
        q.pop();
        for(auto v:adj[u]){
            if(!visited[v]){
                pre[v] = {u,pre[u].second+1};
                q.push(v);
                visited[v]=true;
            }
            if(v==n){
                cout<<pre[v].second<<endl;
                int prev = pre[v].first;
                deque<int> dq;
                dq.push_front(n);
                while(prev!=0){
                    dq.push_front(prev);
                    prev = pre[prev].first;
                }
                for(int i=0; i<dq.size(); i++){
                    cout<<dq[i]<<' ';
                }
                return 0;
            }
        }
    }

    cout<<"IMPOSSIBLE";




    
    
    
}