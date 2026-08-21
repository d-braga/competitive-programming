#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m; cin>>n>>m;

    vi a(n+1), b(m+1);

    for(int i=1; i<=n; i++) cin>>a[i];
    for(int i=1; i<=m; i++) cin>>b[i];

    vector<vi> dp(n+1, vi(m+1)); //até o i de a e até j de b.
    vector<vector<pair<int,int>>> prev(n+1, vector<pair<int,int>>(m+1,{-1,-1})), atual(n+1, vector<pair<int,int>>(m+1,{-1,-1}));


    for(int i=1; i<=n; i++){
        int flag=0;
        for(int j=1; j<=m; j++){
            if(a[i]==b[j]){
                dp[i][j] = dp[i-1][j-1]+1;
                prev[i][j]=atual[i-1][j-1];
                atual[i][j] = {i,j};
                flag=1;
                
            }
            else if(flag==1){
                dp[i][j] = max(dp[i-1][j],dp[i][j-1]);
                pair<int,int> a=(max(dp[i-1][j],dp[i][j-1])==dp[i-1][j])?prev[i-1][j]:prev[i][j-1];
                pair<int,int> b=(max(dp[i-1][j],dp[i][j-1])==dp[i-1][j])?atual[i-1][j]:atual[i][j-1];
                prev[i][j]=a;
                atual[i][j]=b;
            }
            else{
                dp[i][j] = dp[i-1][j];
                prev[i][j]=prev[i-1][j];
                atual[i][j]=atual[i-1][j];
            }
        }
    }

    // for(int i=0; i<=n; i++){
    //     for(int j=0; j<=m; j++){
    //         cout<<dp[i][j]<<' ';
    //     }
    //     cout<<endl;
    // }
    cout<<dp[n][m]<<'\n';

    // for(int i=0; i<=n; i++){
    //     for(int j=0; j<=m; j++){
    //         cout<<prev[i][j].first<<','<<prev[i][j].second<< "  ";
    //     }
    //     cout<<endl;
    // }

    // cout<<endl;

    // for(int i=0; i<=n; i++){
    //     for(int j=0; j<=m; j++){
    //         cout<<atual[i][j].first<<','<<atual[i][j].second<< "  ";
    //     }
    //     cout<<endl;
    // }

    deque<int> dq;
    pair<int,int> p=atual[n][m];
    while(p.first!=-1 && p.second!=-1){
        dq.push_front(a[p.first]);
        p = prev[p.first][p.second];
    }

    for(int i=0; i<dq.size(); i++){
        cout<<dq[i]<<' ';
    }









}