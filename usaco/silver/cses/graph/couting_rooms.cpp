#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>


vector<vi> visited(1003, vi(1003));

void flood(int l, int c){
    if(visited[l][c]){
        return;
    }
    else{
        visited[l][c]=1;
        flood(l+1,c);
        flood(l-1,c);
        flood(l, c+1);
        flood(l, c-1);
    }
}

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    
    int n,m; cin>>n>>m;
    for(int i=0; i<=n+1; i++){
        visited[i][0]=1;
        visited[i][m+1]=1;
    }
    for(int i=0; i<=m+1; i++){
        visited[0][i]=1;
        visited[n+1][i]=1;
    }
    
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            char a; cin>>a;
            if(a=='#'){
                visited[i][j]=1;
            }
        }
    }
    int cont=0;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            if(visited[i][j]==0){
                cont++;
                flood(i, j);
            }
        }
    }

    cout<<cont;
    
    
    
}