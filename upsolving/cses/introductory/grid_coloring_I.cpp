#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back

signed main(){
    int n,m;
    cin>>n>>m;
    vector<vector<char>> grid(n, vector<char>(m));
    for(int i=0; i<n; i++){
        for(int j=0; j<m;j++){
            cin>>grid[i][j];
        }
    }
    for(int i=0; i<n; i++){
        int j;
        if(i%2==0){
            j=0;
        }
        else{
            j=1;
        }
        for(j; j<m; j=j+2){
            if(grid[i][j]=='A'){
                grid[i][j]='B';
            }
            else if(grid[i][j]=='B'){
                grid[i][j]='A';
            }
            else{
                grid[i][j]='A';
            }
        }
    }
    for(int i=0; i<n; i++){
        int j;
        if(i%2==0){
            j=1;
        }
        else{
            j=0;
        }
        for(j; j<m; j=j+2){
            if(grid[i][j]=='C'){
                grid[i][j]='D';
            }
            else if(grid[i][j]=='D'){
                grid[i][j]='C';
            }
            else{
                grid[i][j]='C';
            }
        }
    }

    for(int i=0; i<n; i++){
        for(int j=0; j<m;j++){
            cout<<grid[i][j];
        }
        cout<<'\n';
    }
}