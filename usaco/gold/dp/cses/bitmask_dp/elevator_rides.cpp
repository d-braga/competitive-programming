#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define vi vector<int>

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    
    //quando faço bitmask dp, passo, querendo ou não, por todos os casos possíveis anteriores!

    int n, x; cin>>n>>x;
    vi w(n);

    for(int i=0; i<n; i++) cin>>w[i];

    vector<pair<int,int>> dp(1<<n);

    dp[0]={1,0};
    // for(int i=0; i<n; i++){ 
    //     dp[1<<i] = {1, w[i]};
    // }
    for(int s=1; s<(1<<n); s++){
        pair<int,int> par = {INT_MAX, x+1};
        for(int i=0; i<n; i++){
            if(s&(1<<i)){
                auto p = dp[s^(1<<i)];
                if(p.second+w[i]>x){
                    p.first++;
                    p.second = w[i];
                }
                else{
                    p.second+=w[i];
                }
                if(p<par){
                    par = p;
                }
            }
        }
        dp[s] = par;
    }

    // for(int i=0; i<(1<<n); i++){
    //     cout<<dp[i].first<<","<< dp[i].second<< ' ';
    // }
    // cout<<endl;
    
    cout<<dp[(1<<n)-1].first;

}