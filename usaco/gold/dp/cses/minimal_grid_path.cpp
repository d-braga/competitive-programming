#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n; cin>>n;
    vector<vector<char>> tab(n,vector<char>(n));

    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cin>>tab[i][j];
        }
    }

    vector<vector<pair<int,char>>> dp(n,vector<pair<int,char>>(n));

    dp[0][0]={1, '\0'};

    for(int i=1; i<n; i++){
        dp[i][0] = {dp[i-1][0].first+1, dp[i-1][0].second};
    }
    for(int i=1; i<n; i++){
        dp[0][i] = {dp[0][i-1].first+1, dp[0][i-1].second};
    }


    for(int i=1; i<n; i++){
        for(int j=1; j<n; j++){
            pair<int, char> a,b;
            if(j-1>=0){
                a = dp[i][j-1]; //cuidado, se começasse do zero, teria que ver oq fazer, pq não funciona dps disso.
            }
            if(i-1>=0){
                b = dp[i-1][j];
            }

            pair<int,string> mini;

            if(a.first<b.first){
                mini = a;
            }
            else if(a.first > b.first){
                mini = b;
            }
            else{
                if(a.second<b.second){
                    mini = a;
                }
                else{
                    mini = b;
                }
            }
            dp[i][j] = {mini.first+1, string(1,tab[i][j])};
        }
    }

    cout<<dp[n-1][n-1].second;


    
    
}