#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

#define N 1100

struct sens{
    int x,y,s;
    sens(int a, int b, int c){
        x=a;
        y=b;
        s=c;
    }
    double dist(sens b){
        return sqrt((this->x-b.x)*(this->x-b.x)+(this->y-b.y)*(this->y-b.y));
    }

    friend bool operator <(const sens& a, const sens& b) {
        if (a.x != b.x) return a.x < b.x;
        if (a.y != b.y) return a.y < b.y;
        return a.s < b.s;
    }
    
    bool operator ==(const sens &outro) const{
        return x==outro.x && y==outro.y;
    } 
};

map<sens, bool> visited;
map<sens,vector<sens>> adj;

bool dfs(const sens &a, const sens &b){
    visited[a] = true;
    if(a==b){
        return true;
    }
    for(auto v:adj[a]){
        if(visited.find(v)==visited.end()){
            if(dfs(v, b)){
                return true;
            }
        }
    }
    return false;
    
}


signed main(){
    // ios_base::sync_with_stdio(false);
    // cin.tie(NULL);
    
    int m,n,k; cin>>m>>n>>k;

    sens pe=sens(-1,0,0), pd=sens(-2,0,0), pc=sens(-3,0,0), pb=sens(-4,0,0);

    vector<sens> sensors;

    for(int i=0; i<k; i++){
        int x,y,s;
        cin>>x>>y>>s;
        sens sensor = sens(x,y,s);
        sensors.pb(sensor);
    }

    for(int i=0; i<sensors.size(); i++){
        for(int j=i+1; j<sensors.size(); j++){
            if(sensors[i].dist(sensors[j])<=sensors[i].s+sensors[j].s){
                adj[sensors[i]].pb(sensors[j]);
                adj[sensors[j]].pb(sensors[i]);
            }
        }
        if(sensors[i].x<=sensors[i].s){
            adj[sensors[i]].pb(pe);
            adj[pe].pb(sensors[i]);
        }
        if(m-sensors[i].x<=sensors[i].s){
            adj[sensors[i]].pb(pd);
            adj[pd].pb(sensors[i]);
        }
        if(sensors[i].y<=sensors[i].s){
            adj[sensors[i]].pb(pc);
            adj[pc].pb(sensors[i]);
        }
        if(n-sensors[i].y<=sensors[i].s){
            adj[sensors[i]].pb(pb);
            adj[pb].pb(sensors[i]);
        }

    }

    if(dfs(pc, pe)){
        cout<<'N';
        return 0;
    }
    visited.clear();
    
    if(dfs(pc, pb)){
        cout<<'N';
        return 0;
    }
    visited.clear();
    if(dfs(pe, pd)){
        cout<<"N";
        return 0;
    }
    visited.clear();
    if(dfs(pb, pd)){
        cout<<"N";
    }
    else{
        cout<<'S';
    }
    
}